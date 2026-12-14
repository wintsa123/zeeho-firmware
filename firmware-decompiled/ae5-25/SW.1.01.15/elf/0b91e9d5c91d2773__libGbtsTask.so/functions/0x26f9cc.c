// 功能：实现 MCB_ReceiveConnectionlessAllowed：查询、读取或获取所需数据；调用 MCB_FindProtocol、__stack_chk_fail，根据条件分支处理。
// 名称：MCB_ReceiveConnectionlessAllowed
// 地址：0x26f9cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_ReceiveConnectionlessAllowed(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = MCB_FindProtocol();
  uVar3 = 0;
  if (iVar2 != 0) {
    if (param_2 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    if ((uVar4 & *(ushort *)(iVar2 + 8)) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
