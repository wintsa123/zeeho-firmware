// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030248、FUN_0002f488、FUN_0002ff30，使用字符串 "type %s not a basic type "，按多分支选择处理路径，读写参数对象字段。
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
