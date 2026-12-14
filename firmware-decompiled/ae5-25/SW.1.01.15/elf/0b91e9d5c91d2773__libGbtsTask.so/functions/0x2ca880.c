// 功能：实现 gattUnregisterAll：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattUnregisterReq_struct、CsrSchedMessagePut，使用字符串 "gattUnregisterAll gattid:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattUnregisterAll
// 地址：0x2ca880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattUnregisterAll(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  if (gattDataInstCount != 0) {
    iVar4 = 0;
    piVar5 = (int *)gattDataInst;
    do {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"gattUnregisterAll gattid:%d",
                            *(undefined4 *)(*piVar5 + 0x18));
      }
      if (*(int *)(*piVar5 + 0x18) != 0) {
        uVar3 = CsrBtGattUnregisterReq_struct();
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
        *(undefined1 *)(*piVar5 + 0x8e) = 0;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < (int)(uint)gattDataInstCount);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
