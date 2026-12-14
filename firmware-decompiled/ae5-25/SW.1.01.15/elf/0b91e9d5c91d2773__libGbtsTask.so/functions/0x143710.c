// 功能：实现 spp_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：spp_connect
// 地址：0x143710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_connect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte bVar8;
  undefined4 uVar9;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 300),"null",4);
      *(undefined1 *)(iVar3 + 0x130) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 300),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],*param_1
              );
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"spp_connect",iVar3 + 300);
  }
  if (param_1 == (uint *)0x0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"spp connect error, addr==NULL");
      uVar9 = 0;
      goto LAB_0014382a;
    }
  }
  else if (DAT_0047f170 == '\0') {
    if (sppAppInstCount != 0) {
      puVar7 = sppAppInstData;
      if (*(short *)(sppAppInstData._0_4_ + 0x18) == 1) {
        bVar8 = 0;
        iVar3 = sppAppInstData._0_4_;
      }
      else {
        bVar8 = 0;
        do {
          bVar8 = bVar8 + 1;
          if (bVar8 == sppAppInstCount) goto LAB_00143774;
          puVar7 = (undefined1 *)((int)puVar7 + 4);
          iVar3 = *(int *)puVar7;
        } while (*(short *)(iVar3 + 0x18) != 1);
        if (bVar8 == 0xff) goto LAB_00143774;
      }
      uVar6 = param_1[1];
      *(uint *)(iVar3 + 0x34) = *param_1;
      *(uint *)(iVar3 + 0x38) = uVar6;
      if ((*(char *)(iVar3 + 0x18) == '\x01') &&
         (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0')) {
        memset((void *)(iVar3 + 0x42),0,0x10);
      }
      *(undefined1 *)(iVar3 + 0x19) = 2;
      DAT_0047f170 = '\x01';
      uVar9 = 1;
      DAT_0046dbd4 = bVar8;
      ap_send_spp_connecting(param_1,bVar8);
      uVar4 = get_time_ms();
      *(undefined4 *)(iVar3 + 0x58) = uVar4;
      CsrBtSppAppStartConnecting(iVar3);
      goto LAB_0014382a;
    }
LAB_00143774:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffaac,"spp_connect");
      uVar9 = 0;
      goto LAB_0014382a;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      iVar3 = *(int *)(sppAppInstData + (uint)DAT_0046dbd4 * 4);
      if (iVar3 == -0x34) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 300),"null",4);
        *(undefined1 *)(iVar3 + 0x130) = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar3 + 0x3a);
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar5 + 300),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(iVar3 + 0x38)
                 ,*(uint *)(iVar3 + 0x34));
      }
      uVar9 = 0;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(6,&DAT_002fd634,"spp connect error, connecting %s",iVar3 + 300);
      goto LAB_0014382a;
    }
  }
  uVar9 = 0;
LAB_0014382a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
