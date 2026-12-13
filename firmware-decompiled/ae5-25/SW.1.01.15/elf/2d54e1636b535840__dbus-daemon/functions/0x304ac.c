// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：FUN_000304ac
// 地址：0x304ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000304ac(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;

  switch(param_2) {
  case 0x62:
  case 0x68:
  case 0x69:
  case 0x75:
    *param_4 = (*param_4 + 3U & 0xfffffffc) + 4;
    return;
  default:
    uVar1 = FUN_00030248(param_2);
    FUN_0002f488("type %s not a basic type\n",uVar1);
    return;
  case 100:
  case 0x74:
  case 0x78:
    *param_4 = (*param_4 + 7U & 0xfffffff8) + 8;
    return;
  case 0x67:
    *param_4 = *(byte *)(*param_1 + *param_4) + 2 + *param_4;
    return;
  case 0x6e:
  case 0x71:
    *param_4 = (*param_4 + 1U & 0xfffffffe) + 2;
    return;
  case 0x6f:
  case 0x73:
    iVar2 = FUN_0002ff30(param_1,*param_4,param_3,param_4);
    *param_4 = *param_4 + iVar2 + 1;
    return;
  case 0x79:
    *param_4 = *param_4 + 1;
    return;
  }
}
