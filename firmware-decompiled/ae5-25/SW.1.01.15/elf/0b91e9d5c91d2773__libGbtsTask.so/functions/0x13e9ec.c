// 功能：处理 ScSspPassPrims。
// 名称：handleScSspPassPrims
// 地址：0x13e9ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleScSspPassPrims(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint __n;
  undefined2 *puVar6;

  puVar6 = *(undefined2 **)(param_1 + 0x74);
  uVar1 = *puVar6;
  *(undefined1 *)(param_1 + 8) = 0;
  iVar3 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x70) = uVar1;
  memset((void *)(param_1 + 9),0,0x10);
  if (*(char *)(param_1 + 4) == '\0') {
    FUN_0013e4e8(param_1);
  }
  switch(*puVar6) {
  case 0x800b:
  case 0x800e:
    iVar5 = *(int *)(param_1 + 0x74);
    break;
  case 0x800c:
  case 0x800d:
    iVar5 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar5 + 0x1c);
    break;
  default:
    goto switchD_0013ea32_default;
  }
  uVar4 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(param_1 + 0x7c) = uVar4;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar5 + 4);
  *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(iVar5 + 0x14);
  uVar4 = *(undefined4 *)(iVar5 + 0x10);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + 0x18);
  CsrUtf8StrNCpy(param_1 + 0x92,uVar4,0x33);
  CsrUtf8StrTruncate(param_1 + 0x92,0x32);
  iVar5 = __stack_chk_guard;
  if ((*(char *)(param_1 + 8) == '\0') && (__n = (uint)defGlobalPinLen, __n != 0)) {
    *(byte *)(param_1 + 8) = defGlobalPinLen;
    memcpy((void *)(param_1 + 9),defGlobalPin,__n);
    *(undefined1 *)(param_1 + 0x6d) = 1;
    (**(code **)(acceptPairingFunc + (*(ushort *)(param_1 + 0x70) - 0x8000) * 4))(param_1);
    *(undefined1 *)(param_1 + 4) = 10;
switchD_0013ea32_default:
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 4) = 0xb;
    iVar2 = __stack_chk_guard;
    if (iVar3 == iVar5) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,
                            "\nAllow pairing attempt (%o) from device %s (%04X:%02X:%06X/%X) [Y/N]: "
                            ,*(undefined1 *)(param_1 + 0x6c),param_1 + 0x92,
                            *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                            *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68));
      }
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
