// 功能：实现 avpriv_init_elbg：初始化、分配或创建对象并建立所需关联；调用 FUN_003e8544、memcpy、FUN_003e7a88、av_malloc、VectorShiftRight，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_init_elbg
// 地址：0xd9490
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_init_elbg(int param_1,uint param_2,uint param_3,void *param_4,uint param_5,int param_6,
                     undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar2;
  int iVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  size_t __n;
  bool bVar6;
  undefined8 uVar7;
  void *local_38;

  if ((int)param_3 <= (int)(param_5 * 0x18)) {
    if (0 < (int)param_5) {
      __n = param_2 * 4;
      uVar1 = 0;
      iVar4 = 0;
      do {
        uVar2 = uVar1 + 0x19d699a5;
        iVar5 = iVar4 + (uint)(0xe629665a < uVar1);
        FUN_003e8544(uVar1,iVar4,param_3,(int)param_3 >> 0x1f);
        memcpy(param_4,(void *)(extraout_r2 * __n + param_1),__n);
        uVar1 = uVar2;
        iVar4 = iVar5;
        param_4 = (void *)((int)param_4 + __n);
      } while ((uint)(0xfffffffe < param_5 - 1) * 0x19d699a5 +
               (int)((ulonglong)param_5 * 0x19d699a5 >> 0x20) != iVar5 ||
               (uint)((ulonglong)param_5 * 0x19d699a5) != uVar2);
    }
    return;
  }
  uVar1 = param_3 + 7 & (int)param_3 >> 0x20;
  if (param_3 < 0xfffffff9) {
    uVar1 = param_3;
  }
  iVar4 = (int)uVar1 >> 3;
  iVar5 = iVar4 * 4;
  if (iVar5 == 0) {
    local_38 = (void *)0x0;
  }
  else {
    uVar1 = FUN_003e7a88(0x7fffffff,iVar5);
    if (param_2 < uVar1) {
      local_38 = (void *)av_malloc(iVar5 * param_2);
    }
    else {
      local_38 = (void *)0x0;
    }
  }
  if (7 < (int)param_3) {
    uVar1 = 0;
    uVar7 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
    iVar5 = 0;
    iVar3 = 0;
    __dest = local_38;
    do {
      iVar3 = iVar3 + 1;
      FUN_003e8544(uVar1,iVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      bVar6 = 0xe629665a < uVar1;
      uVar1 = uVar1 + 0x19d699a5;
      iVar5 = iVar5 + (uint)bVar6;
      memcpy(__dest,(void *)(param_1 + extraout_r2_00 * param_2 * 4),param_2 * 4);
      __dest = (void *)((int)__dest + param_2 * 4);
    } while (iVar3 < iVar4);
  }
  avpriv_init_elbg(local_38,param_2,iVar4,param_4,param_5,param_6 << 1,param_7,param_8);
  avpriv_do_elbg(local_38,param_2,iVar4,param_4,param_5,param_6 << 1,param_7,param_8);
  av_free(local_38);
  return;
}
