// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e72d3c、FUN_ram_02d1445c、FUN_ram_02e727be、FUN_ram_02e73650，操作全局量 LAB_ram_02e6cb9e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6cb4c
// 地址：0x2e6cb4c
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02e6cb4c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if ((param_2 & 0x7fffffff) < 0x3fe921fc) {
LAB_ram_02e6cb9e:
    uVar2 = FUN_ram_02e72d3c();
  }
  else {
    if (0x7fefffff < (param_2 & 0x7fffffff)) {
      uVar2 = FUN_ram_02d1445c(param_1,param_2,param_1,param_2);
      return uVar2;
    }
    uVar1 = FUN_ram_02e727be(param_1,param_2,&local_20);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      uVar2 = FUN_ram_02e73650(local_20,local_1c,local_18,local_14);
    }
    else {
      if (uVar1 != 2) {
        if (uVar1 != 0) {
          uVar2 = FUN_ram_02e73650(local_20,local_1c,local_18,local_14,1);
          return uVar2;
        }
        goto LAB_ram_02e6cb9e;
      }
      uVar2 = FUN_ram_02e72d3c();
    }
    uVar2 = uVar2 ^ 0x8000000000000000;
  }
  return uVar2;
}
