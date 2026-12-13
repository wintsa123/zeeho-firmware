// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d42be
// 地址：0xd42be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_000d42be(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short local_30;
  undefined2 local_2e;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  iStack_24 = param_1;
  iStack_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  iVar2 = (*(code *)0x72657669)(0x8c);
  if (iVar2 != 0) {
    if (param_1 == 0) {
      uVar1 = 0xff;
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + 0xad);
    }
    (*(code *)0x7343006f)(iVar2,_DAT_00002b48,uVar1);
  }
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x30);
  uVar1 = thunk_EXT_FUN_10097f84
                    ((uint)*(ushort *)(iVar3 + 0xe) + (uint)*(ushort *)(iVar3 + 0x10) + 0x6b0,0x4e2)
  ;
  uVar4 = (*(code *)0x74537273)(local_1c,local_18,param_5,uVar1,iVar2,&local_30);
  if (iVar2 != 0) {
    (*(code *)0)(iVar2);
  }
  *(short *)(param_2 + 0x1e) = local_30 << 1;
  *(undefined2 *)(param_2 + 0x18) = local_2e;
  return uVar4;
}
