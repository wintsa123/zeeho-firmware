// 功能：功能未能确认；可见复制指定字节数的内存的操作。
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
