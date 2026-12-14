// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6afe、FUN_41ad6ecc、FUN_41aed34e、FUN_41aecad8，操作全局量 LAB_41aed636，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41aed364
// 地址：0x41aed364
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aed364(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 *local_1c;

  FUN_41ad6afe(auStack_24,param_1);
  FUN_41ad6afe(auStack_20,auStack_24);
  local_1c = param_2;
  FUN_41ad6ecc(auStack_24);
  switch(param_2[2] & 0x3fffffff) {
  case 0:
    goto switchD_41aed394_caseD_0;
  case 1:
    FUN_41aed34e(auStack_20);
    break;
  case 2:
    FUN_41aed34e(auStack_20);
    break;
  case 3:
    FUN_41aed34e(auStack_20);
    break;
  case 4:
    FUN_41aed34e(auStack_20);
    break;
  case 5:
    FUN_41aed34e(auStack_20);
    break;
  case 6:
    FUN_41aed34e(auStack_20);
    break;
  case 7:
    FUN_41aed34e(auStack_20);
    break;
  case 8:
    FUN_41aed34e(auStack_20);
    break;
  case 9:
    FUN_41aed34e(auStack_20);
    break;
  case 10:
    FUN_41aed34e(auStack_20);
    break;
  case 0xb:
    FUN_41aed34e(auStack_20);
    break;
  case 0xc:
    FUN_41aed34e(auStack_20);
    break;
  case 0xd:
    FUN_41aed34e(auStack_20);
    break;
  case 0xe:
    FUN_41aed34e(auStack_20);
    break;
  case 0xf:
    FUN_41aed34e(auStack_20);
    break;
  case 0x10:
    FUN_41aed34e(auStack_20);
    break;
  case 0x11:
    FUN_41aed34e(auStack_20);
    break;
  case 0x12:
    FUN_41aed34e(auStack_20);
    break;
  case 0x13:
    FUN_41aed34e(auStack_20);
    break;
  case 0x14:
    FUN_41aed34e(auStack_20);
    break;
  case 0x15:
    FUN_41aed34e(auStack_20);
    break;
  case 0x16:
    FUN_41aed34e(auStack_20);
    break;
  case 0x17:
    FUN_41aed34e(auStack_20);
    break;
  case 0x18:
    FUN_41aed34e(auStack_20);
    break;
  case 0x19:
    FUN_41aed34e(auStack_20);
    break;
  case 0x1a:
    FUN_41aed34e(auStack_20);
    break;
  case 0x1b:
    FUN_41aed34e(auStack_20);
    break;
  case 0x1c:
    FUN_41aed34e(auStack_20);
    break;
  case 0x1d:
    FUN_41aed34e(auStack_20);
    break;
  case 0x1e:
    FUN_41aed34e(auStack_20);
    break;
  case 0x1f:
    FUN_41aed34e(auStack_20);
    break;
  case 0x20:
    FUN_41aed34e(auStack_20);
    break;
  case 0x21:
    FUN_41aed34e(auStack_20);
    break;
  case 0x22:
    FUN_41aed34e(auStack_20);
    break;
  case 0x23:
    FUN_41aed34e(auStack_20);
    break;
  case 0x24:
    FUN_41aed34e(auStack_20);
    break;
  case 0x25:
    FUN_41aed34e(auStack_20);
    break;
  case 0x26:
    FUN_41aed34e(auStack_20);
    break;
  case 0x27:
    FUN_41aed34e(auStack_20);
    break;
  case 0x28:
    FUN_41aed34e(auStack_20);
    break;
  case 0x29:
    FUN_41aed34e(auStack_20);
    break;
  case 0x2a:
    FUN_41aed34e(auStack_20);
    break;
  case 0x2b:
    break;
  case 0x2c:
    FUN_41aed34e(auStack_20);
    break;
  case 0x2d:
    FUN_41aed34e(auStack_20);
    break;
  case 0x2e:
    FUN_41aed34e(auStack_20);
    break;
  case 0x2f:
    FUN_41aed34e(auStack_20);
    break;
  case 0x30:
    FUN_41aed34e(auStack_20);
    break;
  default:
    if (0x3ff < (param_2[2] & 0x3fffffff)) break;
    goto switchD_41aed394_caseD_0;
  case 0x40:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,puVar1);
    goto LAB_41aed636;
  case 0x41:
  case 0x49:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x42:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,puVar1);
    goto LAB_41aed636;
  case 0x43:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x44:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,puVar1);
    goto LAB_41aed636;
  case 0x45:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,puVar1);
    goto LAB_41aed636;
  case 0x46:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x47:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x48:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x4a:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x4b:
    FUN_41aed34e(auStack_20);
    break;
  case 0x4c:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,puVar1);
    goto LAB_41aed636;
  case 0x4d:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x4e:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,puVar1);
    goto LAB_41aed636;
  case 0x4f:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x50:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x51:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x52:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,puVar1);
    goto LAB_41aed636;
  case 0x53:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x54:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x55:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
    goto LAB_41aed636;
  case 0x56:
    FUN_41ad6afe(&local_2c,auStack_20);
    puVar1 = local_1c;
    *(undefined1 *)(local_2c + 0x14) = 0;
    FUN_41ad6afe(auStack_28,&local_2c);
    operator<<(auStack_24,auStack_28,*(undefined4 *)*puVar1);
LAB_41aed636:
    FUN_41ad6ecc(auStack_24);
    FUN_41ad6ecc(auStack_28);
    FUN_41ad6ecc(&local_2c);
    break;
  case 0x79:
    FUN_41aed34e(auStack_20);
  }
switchD_41aed394_caseD_2b:
  FUN_41ad6ecc(auStack_20);
  return;
switchD_41aed394_caseD_0:
  FUN_41aecad8(auStack_20);
  goto switchD_41aed394_caseD_2b;
}
