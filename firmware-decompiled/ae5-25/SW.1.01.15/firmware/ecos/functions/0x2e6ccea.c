// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e73650、FUN_ram_02d1445c、FUN_ram_02e727be、FUN_ram_02e72d3c，操作全局量 LAB_ram_02e6cd3e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6ccea
// 地址：0x2e6ccea
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02e6ccea(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if ((param_2 & 0x7fffffff) < 0x3fe921fc) {
    local_18 = 0;
    local_14 = 0;
    uVar2 = 0;
LAB_ram_02e6cd3e:
    uVar3 = FUN_ram_02e73650(param_1,param_2,local_18,local_14,uVar2);
  }
  else {
    if (0x7fefffff < (param_2 & 0x7fffffff)) {
      uVar3 = FUN_ram_02d1445c(param_1,param_2,param_1,param_2);
      return uVar3;
    }
    uVar1 = FUN_ram_02e727be(param_1,param_2,&local_20);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      uVar3 = FUN_ram_02e72d3c(local_20,local_1c,local_18,local_14);
      return uVar3;
    }
    if (uVar1 == 2) {
      uVar3 = FUN_ram_02e73650(local_20,local_1c,local_18,local_14,1);
    }
    else {
      if (uVar1 == 0) {
        uVar2 = 1;
        param_1 = local_20;
        param_2 = local_1c;
        goto LAB_ram_02e6cd3e;
      }
      uVar3 = FUN_ram_02e72d3c(local_20,local_1c,local_18,local_14);
    }
    uVar3 = uVar3 ^ 0x8000000000000000;
  }
  return uVar3;
}
