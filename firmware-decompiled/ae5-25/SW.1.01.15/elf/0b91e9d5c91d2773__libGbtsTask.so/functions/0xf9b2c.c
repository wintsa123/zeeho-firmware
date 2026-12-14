// 功能：实现 map_delete_msg：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：map_delete_msg
// 地址：0xf9b2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void map_delete_msg(uint *param_1,char *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  char *pcVar9;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x14),"null",4);
      *(undefined1 *)(iVar4 + 0x18) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    pcVar9 = param_2;
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffc20,0x2ff7bc,iVar4 + 0x14,pcVar9);
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc08,0x2ff7bc);
    }
LAB_000f9bba:
    uVar5 = 0;
  }
  else {
    if (param_1 == (uint *)0x0) {
      puVar8 = (undefined2 *)
               ((uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + *(int *)(mapcAppInstData + 0xc));
      if (*(uint *)(puVar8 + 2) < 2) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff7bc);
          uVar5 = 0;
          goto LAB_000f9bbc;
        }
        goto LAB_000f9bba;
      }
    }
    else {
      iVar4 = mapc_get_connection_by_addr(param_1);
      if (iVar4 == 0xff) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff7bc);
          uVar5 = 0;
          goto LAB_000f9bbc;
        }
        goto LAB_000f9bba;
      }
      piVar1 = (int *)(mapcAppInstData + 0xc);
      *(char *)(mapcAppInstData + 10) = (char)iVar4;
      puVar8 = (undefined2 *)(iVar4 * 0x1484 + *piVar1);
    }
    uVar5 = CsrStrDup(param_2);
    uVar7 = *(undefined4 *)(puVar8 + 2);
    *(undefined4 *)(puVar8 + 0x60) = uVar5;
    *(undefined4 *)(puVar8 + 2) = 5;
    *(undefined4 *)(puVar8 + 4) = uVar7;
    puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar5 = *(undefined4 *)(puVar8 + 0x60);
    *puVar6 = 0xe;
    *(undefined4 *)(puVar6 + 6) = 0;
    *(undefined4 *)(puVar6 + 2) = uVar5;
    *(undefined1 *)(puVar6 + 4) = 1;
    *(undefined1 *)((int)puVar6 + 9) = 1;
    CsrSchedMessagePut(*puVar8,300,puVar6);
    uVar5 = 1;
  }
LAB_000f9bbc:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
