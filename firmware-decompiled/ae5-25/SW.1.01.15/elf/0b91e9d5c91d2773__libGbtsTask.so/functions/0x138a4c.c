// 功能：实现 pbap_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、snprintf，使用字符串 "%s addr==NULL"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：pbap_connect
// 地址：0x138a4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_connect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  char *param0;
  uint *puVar9;

  iVar2 = __stack_chk_guard;
  iVar6 = pbapAppInstData;
  if (param_1 == (uint *)0x0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","pbap_connect");
      uVar4 = 0;
      goto LAB_00138a7e;
    }
  }
  else {
    if (*(char *)(pbapAppInstData + 0x18) == '\0') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x104),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
        __android_log_print(4,&DAT_002fd634,"pbap connecting:%s",(char *)(iVar3 + 0x104));
      }
      puVar9 = (uint *)(iVar6 + 8);
      *(undefined1 *)(iVar6 + 0x18) = 1;
      uVar7 = param_1[1];
      *puVar9 = *param_1;
      *(uint *)(iVar6 + 0xc) = uVar7;
      iVar3 = is_pts_test();
      if (iVar3 != 0) {
        *(undefined1 *)(iVar6 + 0x38) = 1;
      }
      uVar4 = ap_get_module();
      switch(uVar4) {
      case 0x8007:
      case 0x8008:
      case 0x800d:
      case 0x800e:
      case 0x800f:
        puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
        *puVar5 = 0;
        puVar5[2] = 0xff;
        puVar5[1] = CSR_BT_PAC_APP_IFACEQUEUE;
        uVar4 = *(undefined4 *)(iVar6 + 0xc);
        *(uint *)(puVar5 + 4) = *puVar9;
        *(undefined4 *)(puVar5 + 6) = uVar4;
        puVar5[8] = 0;
        CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar5);
        uVar4 = 1;
        break;
      default:
        puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
        *puVar5 = 0;
        iVar3 = DAT_0046db00;
        puVar5[1] = CSR_BT_PAC_APP_IFACEQUEUE;
        if (iVar3 == -1) {
          uVar8 = 0xff;
        }
        else {
          uVar8 = (undefined2)iVar3;
        }
        puVar5[2] = uVar8;
        uVar4 = *(undefined4 *)(iVar6 + 0xc);
        *(uint *)(puVar5 + 4) = *puVar9;
        *(undefined4 *)(puVar5 + 6) = uVar4;
        puVar5[8] = 0;
        CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar5);
        uVar4 = 1;
      }
      goto LAB_00138a7e;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      param0 = (char *)(iVar3 + 0x104);
      snprintf(param0,0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],*param_1);
      snprintf(param0,0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar6 + 0xe),
               (uint)*(byte *)(iVar6 + 0xc),*(uint *)(iVar6 + 8));
      __android_log_print(6,&DAT_002fd634,"pbap connect %s error, %s:%d",param0,param0,
                          *(undefined1 *)(iVar6 + 0x18));
    }
  }
  uVar4 = 0;
LAB_00138a7e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
