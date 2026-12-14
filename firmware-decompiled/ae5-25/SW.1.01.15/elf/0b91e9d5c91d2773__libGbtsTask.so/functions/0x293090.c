// 功能：实现 CsrBtScDbFileReadUuids：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtScDbRead、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s total:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDbFileReadUuids
// 地址：0x293090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDbFileReadUuids(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_d8 [84];
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(0x40);
  if ((param_1 != 0) && (iVar3 = CsrBtScDbRead(param_1,auStack_d8), iVar3 == 0)) {
    uVar4 = 0;
    iVar3 = 0;
    do {
      bVar6 = (int)((local_84 >> (uVar4 & 0xff)) << 0x1f) < 0;
      sVar1 = (short)uVar4;
      if (bVar6) {
        *(short *)(iVar2 + iVar3 * 2) = sVar1 + 0x1100;
      }
      if (bVar6) {
        iVar3 = iVar3 + 1;
      }
      bVar6 = (int)((local_80 >> (uVar4 & 0xff)) << 0x1f) < 0;
      if (bVar6) {
        *(short *)(iVar2 + iVar3 * 2) = sVar1 + 0x1120;
      }
      if (bVar6) {
        iVar3 = iVar3 + 1;
      }
      bVar6 = (int)((local_7c >> (uVar4 & 0xff)) << 0x1f) < 0;
      if (bVar6) {
        *(short *)(iVar2 + iVar3 * 2) = sVar1 + 0x1200;
      }
      if (bVar6) {
        iVar3 = iVar3 + 1;
      }
      if ((int)((local_78 >> (uVar4 & 0xff)) << 0x1f) < 0) {
        *(short *)(iVar2 + iVar3 * 2) = sVar1 + 0x1300;
        iVar3 = iVar3 + 1;
      }
      if (0x1f < iVar3) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"%s total:%d","CsrBtScDbFileReadUuids",iVar3);
        }
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
