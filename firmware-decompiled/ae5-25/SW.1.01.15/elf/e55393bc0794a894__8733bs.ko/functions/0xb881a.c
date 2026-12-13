// 功能：读取 dpk_status_87xx。
// 名称：get_dpk_status_87xx
// 地址：0xb881a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_dpk_status_87xx(int param_1,int *param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x170);
  *param_2 = iVar3;
  if (param_3 == 0 || param_4 == (uint *)0x0) {
    uVar1 = 0x2c;
  }
  else if (iVar3 == 4) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x174);
    if (*param_4 < uVar2) {
      *param_4 = uVar2;
      uVar1 = 0x41;
    }
    else {
      *param_4 = uVar2;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                (*(undefined4 *)(param_1 + 0xfc),param_3,*(undefined4 *)(param_1 + 0x178),uVar2,
                 param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
