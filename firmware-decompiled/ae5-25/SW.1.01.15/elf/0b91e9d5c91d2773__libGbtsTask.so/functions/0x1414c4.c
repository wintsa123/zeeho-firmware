// 功能：功能未能确认；根据 uVar2 >> 4 分派处理分支。
// 名称：correctUtfBytes
// 地址：0x1414c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void correctUtfBytes(byte *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)*param_1;
  do {
    if (uVar2 == 0) {
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    switch(uVar2 >> 4) {
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xf:
      *param_1 = 0x3f;
    default:
      uVar2 = (uint)param_1[1];
      param_1 = param_1 + 1;
      break;
    case 0xc:
    case 0xd:
      uVar2 = (uint)param_1[1];
      if ((uVar2 & 0xc0) == 0x80) {
        uVar2 = (uint)param_1[2];
        param_1 = param_1 + 2;
      }
      else {
LAB_001414fa:
        *param_1 = 0x3f;
        param_1 = param_1 + 1;
      }
      break;
    case 0xe:
      uVar2 = (uint)param_1[1];
      if (((uVar2 & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) goto LAB_001414fa;
      uVar2 = (uint)param_1[3];
      param_1 = param_1 + 3;
    }
  } while( true );
}
