// 功能：释放通用池内存：根据地址定位 chunk 并换算起始位，清零位图中对应占用位并更新 avail，非法地址/长度触发 software_udf。
// 名称：gen_pool_free
// 地址：0xc05404d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_free(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_18;

  uVar5 = param_1[2];
  uStack_18 = param_4;
  if (-1 < *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) << 0xb) {
    uVar6 = (uint)(param_3 + -1 + (1 << (uVar5 & 0xff))) >> (uVar5 & 0xff);
    for (piVar4 = (int *)*param_1; param_1 != piVar4; piVar4 = (int *)*piVar4) {
      if (((uint)piVar4[4] <= param_2) && (param_2 <= (uint)piVar4[5])) {
        if ((param_3 + (param_2 - 1) <= (uint)piVar4[5]) &&
           (iVar3 = bitmap_clear_ll(piVar4 + 6,param_2 - piVar4[4] >> (uVar5 & 0xff),uVar6),
           iVar3 == 0)) {
          piVar4 = piVar4 + 2;
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar2 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar2);
          *piVar4 = *piVar4 + (uVar6 << (uVar5 & 0xff));
          return;
        }
        break;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0540540);
  (*pcVar1)();
}
