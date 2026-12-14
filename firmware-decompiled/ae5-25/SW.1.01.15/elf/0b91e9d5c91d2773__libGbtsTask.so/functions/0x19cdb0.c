// 功能：实现 returnNumOfAclConnection：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEqZero、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：returnNumOfAclConnection
// 地址：0x19cdb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnNumOfAclConnection(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s ",0x316334);
  }
  cVar5 = '\0';
  puVar4 = (undefined4 *)(param_1 + 0x1dc);
  iVar2 = 0;
  do {
    while( true ) {
      iVar3 = CsrBtBdAddrEqZero(puVar4);
      if (iVar3 != 0) break;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s esxit acl %d device:%04X%02X%06X",0x316334,iVar2,
                            *(undefined2 *)((int)puVar4 + 6),*(undefined1 *)(puVar4 + 1),*puVar4);
      }
      iVar2 = iVar2 + 1;
      cVar5 = cVar5 + '\x01';
      puVar4 = puVar4 + 0x1f;
      if (iVar2 == 8) goto LAB_0019ce12;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x1f;
  } while (iVar2 != 8);
LAB_0019ce12:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar5);
  }
  return;
}
