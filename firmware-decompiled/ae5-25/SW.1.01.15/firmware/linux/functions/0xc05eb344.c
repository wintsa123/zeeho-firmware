// 功能：功能未能确认；可见对 rtc_read_time、rtc_tm_to_time64 的调用。
// 名称：wakealarm_store
// 地址：0xc05eb344
// 组件：Linux
// 反编译器：Ghidra 12.2

uint wakealarm_store(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uStack_44;
  char acStack_40 [4];
  undefined1 auStack_3c [40];

  uVar2 = rtc_read_time(param_1,auStack_3c);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = rtc_tm_to_time64(auStack_3c);
  if (*param_3 == '+') {
    if (param_3[1] != '=') {
      uVar3 = _kstrtoul(param_3 + 1,0,&uStack_44);
      if (uVar3 != 0) {
        return uVar3;
      }
      uStack_44 = uStack_44 + uVar2;
      goto LAB_c05eb392;
    }
    bVar1 = true;
    uVar2 = _kstrtoul(param_3 + 2,0,&uStack_44);
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  else {
    uVar3 = _kstrtoul(param_3,0,&uStack_44);
    if (uVar3 != 0) {
      return uVar3;
    }
LAB_c05eb392:
    if (uStack_44 <= uVar2) {
      uStack_44 = uVar2 + 300;
      acStack_40[0] = '\0';
      cVar5 = '\x01';
      goto LAB_c05eb3c0;
    }
    bVar1 = false;
  }
  uVar2 = rtc_read_alarm(param_1,acStack_40);
  cVar5 = '\x01';
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (acStack_40[0] == '\0') {
    if (bVar1) {
      return 0xffffffea;
    }
  }
  else {
    if (!bVar1) {
      return 0xfffffff0;
    }
    iVar4 = rtc_tm_to_time64(auStack_3c);
    uStack_44 = iVar4 + uStack_44;
  }
  acStack_40[0] = '\x01';
LAB_c05eb3c0:
  rtc_time64_to_tm(uStack_44,0,auStack_3c);
  uVar2 = rtc_set_alarm(param_1,acStack_40);
  uVar2 = uVar2 & (int)uVar2 >> 0x20;
  if (cVar5 == '\0') {
    uVar2 = param_4;
  }
  return uVar2;
}
