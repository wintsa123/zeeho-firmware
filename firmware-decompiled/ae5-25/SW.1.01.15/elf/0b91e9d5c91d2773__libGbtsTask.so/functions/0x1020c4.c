// 功能：实现 hidh_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：hidh_connect
// 地址：0x1020c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidh_connect(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;

  iVar4 = __stack_chk_guard;
  pcVar3 = hidhAppInstData;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    if (param_1 == (uint *)0x0) {
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar5 + 0x28),"null",4);
      *(undefined1 *)(iVar5 + 0x2c) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x28),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar5 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s","hidh_connect",iVar5 + 0x28);
  }
  if (pcVar3 == (char *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s instData==NULL","hidh_connect");
      uVar7 = 0;
      goto LAB_00102154;
    }
  }
  else if (param_1 == (uint *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s error addr==NULL","hidh_connect");
      uVar7 = 0;
      goto LAB_00102154;
    }
  }
  else {
    if (*pcVar3 == '\0') {
      pcVar10 = pcVar3 + 0x10;
      pcVar3[8] = -1;
      iVar5 = 0;
      do {
        iVar6 = CsrBtBdAddrEq(pcVar10,param_1);
        if (iVar6 != 0) {
          pcVar3[8] = (char)iVar5;
          iVar5 = ap_is_log_enable();
          if (iVar5 != 0) goto LAB_00102200;
          goto LAB_0010214c;
        }
        iVar5 = iVar5 + 1;
        pcVar10 = pcVar10 + 8;
      } while (iVar5 != 10);
      if (pcVar3[8] == -1) {
        bVar1 = pcVar3[9];
        uVar9 = (uint)bVar1;
        if (9 < uVar9) {
          uVar9 = 9;
          bVar1 = 9;
          pcVar3[9] = '\t';
        }
        pcVar3[8] = bVar1;
        uVar8 = param_1[1];
        *(uint *)(pcVar3 + (uVar9 + 2) * 8) = *param_1;
        *(uint *)(pcVar3 + (uVar9 + 2) * 8 + 4) = uVar8;
        pcVar3[9] = pcVar3[9] + '\x01';
      }
      iVar5 = ap_is_log_enable();
      if (iVar5 != 0) {
LAB_00102200:
        iVar5 = get_log_level();
        if (1 < iVar5) {
          uVar2 = *(ushort *)((int)param_1 + 6);
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar5 + 0x28),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
                   *param_1);
          __android_log_print(4,&DAT_002fd634,"hidh connecting addr:%s deviceId:%d",
                              (char *)(iVar5 + 0x28),pcVar3[8]);
        }
      }
LAB_0010214c:
      startHidhConnecting(pcVar3);
      uVar7 = 1;
      goto LAB_00102154;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s error, state=0x%X","hidh_connect",*pcVar3);
    }
  }
  uVar7 = 0;
LAB_00102154:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
