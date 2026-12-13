// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00104c4c
// 地址：0x104c4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00104c4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 != 0) {
    (*(code *)0x17)(param_1,param_2,param_3,param_3,0,0);
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x133);
  uVar3 = (uint)*(byte *)(param_1 + 0x132);
  if (uVar3 < uVar2) {
    iVar1 = thunk_EXT_FUN_100b854e(uVar2,uVar3);
    uVar2 = uVar3 * iVar1 & 0xff;
  }
  else if (uVar2 < uVar3) {
    iVar1 = thunk_EXT_FUN_100b854e(uVar3,uVar2);
    uVar3 = uVar2 * iVar1 & 0xff;
  }
  (*(code *)0x17)(param_1,0,param_3 * uVar3 & 0xffff,param_3 * uVar2 & 0xffff,
                  *(undefined2 *)(param_1 + 0x12a),*(undefined2 *)(param_1 + 0x142));
  return;
}
