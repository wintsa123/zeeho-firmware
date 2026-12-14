// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017eea、memcpy、FUN_000186bc，操作全局量 DAT_0005dbbc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018448
// 地址：0x18448
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00018448(uint *param_1,void *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = DAT_0005dbbc;
  if (param_3 < 0x80) {
    *param_1 = *param_1 | 1;
    FUN_00017eea();
    memcpy(param_1 + 1,param_2,param_3 + 1);
    FUN_00017eea();
    *param_1 = *param_1 + 1 & 0xffffff | param_3 << 0x18;
    FUN_000186bc(param_1,0x7fffffff);
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *(int *)(iVar2 + 4) + 1;
    FUN_000186bc(piVar1,0x7fffffff);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
