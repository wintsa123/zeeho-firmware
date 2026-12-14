// 功能：实现 odm_cmn_info_update：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x1e7、0x13a、0x13b。
// 名称：odm_cmn_info_update
// 地址：0xd48ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_cmn_info_update(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;

  uVar1 = (undefined1)param_3;
  switch(param_2) {
  case 1:
    *(uint *)(param_1 + 0x18) = param_3;
    *(int *)(param_1 + 0x1c) = param_4;
    return;
  case 9:
    *(undefined1 *)(param_1 + 100) = uVar1;
    return;
  case 0x2e:
    *(bool *)(param_1 + 0x1e7) = param_4 != 0 || param_3 != 0;
    return;
  case 0x2f:
    *(bool *)(param_1 + 0x45) = param_4 != 0 || param_3 != 0;
    break;
  case 0x30:
    *(undefined1 *)(param_1 + 0x46) = uVar1;
    return;
  case 0x5a:
    *(bool *)(param_1 + 0x13a) = param_4 != 0 || param_3 != 0;
    return;
  case 0x5b:
    *(bool *)(param_1 + 0x13b) = param_4 != 0 || param_3 != 0;
    return;
  case 0x5c:
    *(bool *)(param_1 + 0x139) = param_4 != 0 || param_3 != 0;
    return;
  case 0x5d:
    *(bool *)(param_1 + 0x13c) = param_4 != 0 || param_3 != 0;
    return;
  case 0x5e:
    *(bool *)(param_1 + 0x400) = param_4 != 0 || param_3 != 0;
    return;
  case 0x5f:
    *(bool *)(param_1 + 0x140) = param_4 != 0 || param_3 != 0;
    return;
  case 0x61:
    *(undefined1 *)(param_1 + 0x146) = uVar1;
    return;
  case 0x62:
    *(uint *)(param_1 + 0x28) = param_3;
    *(int *)(param_1 + 0x2c) = param_4;
    return;
  case 0x68:
    *(bool *)(param_1 + 0x40c) = param_4 != 0 || param_3 != 0;
    return;
  case 0x69:
    *(bool *)(param_1 + 0x40d) = param_4 != 0 || param_3 != 0;
    return;
  case 0x6a:
    *(undefined1 *)(param_1 + 0x40e) = uVar1;
    return;
  case 0x6b:
    *(bool *)(param_1 + 0x40f) = param_4 != 0 || param_3 != 0;
    return;
  case 0x6c:
    *(bool *)(param_1 + 0x410) = param_4 != 0 || param_3 != 0;
    return;
  case 0x6d:
    *(undefined1 *)(param_1 + 0x1a9) = uVar1;
    return;
  case 0x6f:
    *(undefined1 *)(param_1 + 0x351) = uVar1;
    return;
  case 0x70:
    *(bool *)(param_1 + 0x339) = param_4 != 0 || param_3 != 0;
    return;
  case 0x71:
    *(bool *)(param_1 + 0xac) = param_4 != 0 || param_3 != 0;
    return;
  case 0x72:
    *(uint *)(param_1 + 0x408) = param_3;
    return;
  case 0x73:
    *(uint *)(param_1 + 0x3dc0) = param_3;
    return;
  case 0x74:
    *(undefined1 *)(param_1 + 0x329) = uVar1;
    return;
  case 0x75:
    *(bool *)(param_1 + 0x1aa) = (param_3 & 0xff) != 0;
    return;
  }
  return;
}
