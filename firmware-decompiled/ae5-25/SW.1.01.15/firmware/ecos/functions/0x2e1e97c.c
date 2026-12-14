// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02da36c2、FUN_ram_02d10d20、FUN_ram_02d114ec、s，使用字符串 "\t%s@%d: total time not support, return 0 ---…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1e97c
// 地址：0x2e1e97c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1e97c(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;

  if (*(char *)(param_1 + 0x2a0) == '\0') {
    if (0xfffffffd < *(int *)(param_1 + 0x364) - 1U) {
      FUN_ram_02e6869e("\t%s@%d: total time not support, return 0 ---\n","CT_TS_GotoProcess",0xf68);
      return 0xfffffffb;
    }
    if ((((*(int *)(param_1 + 0x410) != -1) ||
         (lVar5 = CONCAT44(param_4,param_3), *(int *)(param_1 + 0x414) != -1)) &&
        (lVar5 = CONCAT44(param_4,param_3), *(int *)(param_1 + 0xc0) == 1)) &&
       (lVar5 = FUN_ram_02da36c2(param_3,param_4), lVar5 < 0)) {
      lVar5 = 0;
    }
    uVar6 = FUN_ram_02d10d20(lVar5,90000,0);
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    iVar4 = (int)(uVar6 >> 0x20);
    if ((0xffffffff < (longlong)uVar6) ||
       ((iVar4 == 0 && (*(uint *)(param_1 + 0x364) < (uint)uVar6)))) {
      FUN_ram_02e6869e("\t%s@%d: total time = 0 ---\n","CT_TS_GotoProcess",0xf8c);
      return 0xffffffee;
    }
    uVar2 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                             *(uint *)(param_1 + 0x364),0);
    lVar5 = (uVar6 & 0xffffffff) * (ulonglong)uVar2;
    *param_5 = (uint)lVar5 & 0xffffffe0;
    param_5[1] = (int)((ulonglong)lVar5 >> 0x20) + iVar4 * uVar2;
  }
  else {
    if (*(int *)(param_1 + 0xc0) == 1) {
      FUN_ram_02e6869e("Warning! Need handle this case... (%s())\n","CT_TS_GotoProcess");
      uVar2 = *(int *)(param_1 + 0x3d8) + param_3;
      bVar1 = uVar2 < param_3;
      uVar3 = uVar2 - *(int *)(param_1 + 0x3e0);
      param_3 = uVar3 - *(int *)(param_1 + 1000);
      param_4 = ((((param_4 + *(int *)(param_1 + 0x3dc) + (uint)bVar1) - *(int *)(param_1 + 0x3e4))
                 - (uint)(uVar2 < uVar3)) - *(int *)(param_1 + 0x3ec)) - (uint)(uVar3 < param_3);
      if (param_4 < 0) {
        param_3 = 0;
        param_4 = 0;
      }
    }
    lVar5 = FUN_ram_02d10d20(param_3,param_4,90000,0);
    lVar5 = lVar5 * *(longlong *)(param_1 + 0x3f8);
    *param_5 = (uint)lVar5 & 0xffffffe0;
    param_5[1] = (uint)((ulonglong)lVar5 >> 0x20);
  }
  return 0;
}
