// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001b32a，按多分支选择处理路径，读写参数对象字段，使用常量 0x1fe、0x1f6、0x1f7。
// 名称：FUN_0001b304
// 地址：0x1b304
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b304(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 < 0x1fe) {
    if (499 < param_1) {
      switch(param_1) {
      case 0x1f6:
      case 0x1f7:
        uVar2 = 1;
        uVar3 = 0xc;
        uVar1 = 3;
        break;
      case 0x1f8:
      case 0x1f9:
        uVar2 = 1;
        uVar3 = 0xc;
        uVar1 = 2;
        break;
      case 0x1fa:
      case 0x1fb:
        uVar2 = 1;
        uVar3 = 0x10;
        uVar1 = 2;
        break;
      default:
        uVar2 = 1;
        uVar3 = 0x10;
        uVar1 = 1;
      }
      goto LAB_0001b32a;
    }
    if (param_1 != 0x66) {
      switch(param_1) {
      case 0xcb:
      case 0xcc:
      case 0xcd:
      case 0xce:
      case 0xcf:
      case 0xd0:
      case 0xd1:
      case 0xe0:
      case 0xe1:
      case 300:
      case 0x12d:
      case 0x12e:
      case 0x139:
      case 0x13a:
      case 0x13d:
      case 0x13e:
      case 0x13f:
      case 0x140:
        goto switchD_0001b352_caseD_cb;
      default:
        return 0xfffffff3;
      case 0xd3:
      case 0xd4:
      case 0xd5:
      case 0xdf:
      case 0x131:
      case 0x132:
      case 0x13b:
      case 0x13c:
        uVar2 = 0;
        uVar3 = 0x20;
        uVar1 = 1;
        goto LAB_0001b32a;
      }
    }
  }
  else if (param_1 != 0x44c) {
    if (param_1 == 0x45b) goto switchD_0001b352_caseD_cb;
    if (param_1 != 0x2bd) {
      return 0xfffffff3;
    }
  }
  uVar2 = 0;
  uVar3 = 8;
  uVar1 = 1;
LAB_0001b32a:
  *param_2 = uVar1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar2;
  }
  return 0;
switchD_0001b352_caseD_cb:
  uVar2 = 0;
  uVar3 = 0x10;
  uVar1 = 1;
  goto LAB_0001b32a;
}
