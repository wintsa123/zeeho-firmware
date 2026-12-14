// 功能：实现 CsrBtHfConnectedStateHfChldReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrPmemFree、memcpy、CsrBtHfHsSendCmDataReq、__stack_chk_fail，使用字符串 "AT+BTRH="，并访问全局量 LAB_00176360，按多分支选择处理路径。
// 名称：CsrBtHfConnectedStateHfChldReqHandler
// 地址：0x1761e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateHfChldReqHandler(int param_1)

{
  int iVar1;
  undefined4 *__dest;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  size_t __n;
  undefined4 uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  if (*(byte *)(iVar5 + 8) < 7) {
    __dest = (undefined4 *)CsrPmemAlloc(0xe);
    *(undefined1 *)((int)__dest + 3) = 0;
    *(undefined1 *)(__dest + 1) = 0;
    *(undefined1 *)((int)__dest + 5) = 0;
    *(undefined1 *)((int)__dest + 6) = 0;
    *(undefined1 *)((int)__dest + 7) = 0;
    *(undefined1 *)(__dest + 2) = 0;
    *(undefined1 *)((int)__dest + 9) = 0;
    *(undefined1 *)((int)__dest + 10) = 0;
    *(undefined1 *)((int)__dest + 0xb) = 0;
    *(undefined1 *)(__dest + 3) = 0;
    *(undefined1 *)((int)__dest + 0xd) = 0;
    *__dest = 0x432b5441;
    *(undefined1 *)(__dest + 2) = 0;
    __dest[1] = 0x3d444c48;
    switch(*(undefined1 *)(iVar5 + 8)) {
    case 0:
      uVar6 = 10;
      *(undefined1 *)(__dest + 2) = 0x30;
      __n = 9;
      break;
    case 1:
      uVar6 = 10;
      *(undefined1 *)(__dest + 2) = 0x31;
      __n = 9;
      break;
    case 2:
      *(undefined1 *)(__dest + 2) = 0x31;
      bVar2 = *(byte *)(iVar5 + 9);
      uVar3 = (uint)bVar2;
      if (uVar3 < 10) goto LAB_00176360;
LAB_00176386:
      if (99 < uVar3) goto switchD_00176258_default;
      uVar6 = 0xc;
      __n = 0xb;
      *(char *)((int)__dest + 9) = (char)(uVar3 / 10) + '0';
      uVar3 = *(byte *)(iVar5 + 9) / 10;
      *(byte *)((int)__dest + 10) =
           (*(byte *)(iVar5 + 9) - ((char)uVar3 * '\b' + (char)(uVar3 << 1))) + '0';
      break;
    case 3:
      uVar6 = 10;
      *(undefined1 *)(__dest + 2) = 0x32;
      __n = 9;
      break;
    case 4:
      *(undefined1 *)(__dest + 2) = 0x32;
      bVar2 = *(byte *)(iVar5 + 9);
      uVar3 = (uint)bVar2;
      if (9 < uVar3) goto LAB_00176386;
LAB_00176360:
      uVar6 = 0xb;
      *(byte *)((int)__dest + 9) = bVar2 + 0x30;
      __n = 10;
      break;
    case 5:
      uVar6 = 10;
      *(undefined1 *)(__dest + 2) = 0x33;
      __n = 9;
      break;
    case 6:
      uVar6 = 10;
      __n = 9;
      *(undefined1 *)(__dest + 2) = 0x34;
      break;
    default:
switchD_00176258_default:
      if (iVar1 == __stack_chk_guard) {
        CsrPmemFree(__dest);
        return;
      }
      goto LAB_001763dc;
    }
    iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(int *)(iVar5 + 0x88) == 0) {
      *(undefined4 *)(iVar5 + 0x88) = 8;
    }
  }
  else {
    __dest = (undefined4 *)CsrPmemAlloc(0xb);
    *(undefined1 *)__dest = 0;
    *(undefined1 *)((int)__dest + 1) = 0;
    *(undefined1 *)((int)__dest + 2) = 0;
    *(undefined1 *)((int)__dest + 3) = 0;
    *(undefined1 *)(__dest + 1) = 0;
    *(undefined1 *)((int)__dest + 5) = 0;
    *(undefined1 *)((int)__dest + 6) = 0;
    *(undefined1 *)((int)__dest + 7) = 0;
    *(undefined1 *)(__dest + 2) = 0;
    *(undefined1 *)((int)__dest + 9) = 0;
    *(undefined1 *)((int)__dest + 10) = 0;
    if (*(byte *)(iVar5 + 8) < 10) {
      __n = 9;
      iVar7 = 8;
      uVar6 = 10;
    }
    else {
      __n = 8;
      iVar7 = 7;
      uVar6 = 9;
    }
    memcpy(__dest,"AT+BTRH=",__n);
    if (*(byte *)(iVar5 + 8) < 10) {
      cVar4 = *(byte *)(iVar5 + 8) + 0x29;
    }
    else {
      cVar4 = '?';
    }
    *(char *)((int)__dest + iVar7) = cVar4;
    iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(int *)(iVar5 + 0x88) == 0) {
      *(undefined4 *)(iVar5 + 0x88) = 0xb;
    }
  }
  *(undefined1 *)((int)__dest + __n) = 0xd;
  if (iVar1 == __stack_chk_guard) {
    CsrBtHfHsSendCmDataReq(param_1,uVar6,__dest);
    return;
  }
LAB_001763dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
