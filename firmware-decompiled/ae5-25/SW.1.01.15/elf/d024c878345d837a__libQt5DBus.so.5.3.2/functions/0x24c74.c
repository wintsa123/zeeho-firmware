// 功能：功能未能确认；可见对 software_udf、memcpy 的调用。
// 名称：qDBusAddSpyHook
// 地址：0x24c74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDBusAddSpyHook(void (*)(QDBusMessage const&)) */

void qDBusAddSpyHook(_func_void_QDBusMessage_ptr *param_1)

{
  code *pcVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *__src;

  if (DAT_000590b0 < -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x24cee);
    (*pcVar1)();
  }
  piVar2 = (int *)FUN_00024b6a();
  iVar4 = piVar2[1];
  if (iVar4 == *piVar2) {
    __src = (int *)piVar2[2];
    if (iVar4 != iVar4 * 2) {
      if (iVar4 * 2 < 5) {
        piVar2[2] = (int)(piVar2 + 4);
        *piVar2 = 4;
      }
      else {
        pvVar3 = malloc(iVar4 << 3);
        *piVar2 = iVar4 * 2;
        piVar2[2] = (int)pvVar3;
      }
      piVar2[1] = 0;
      memcpy((void *)piVar2[2],__src,iVar4 << 2);
      if ((piVar2 + 4 != __src) && ((int *)piVar2[2] != __src)) {
        free(__src);
      }
    }
  }
  piVar2[1] = iVar4 + 1;
  *(_func_void_QDBusMessage_ptr **)(piVar2[2] + iVar4 * 4) = param_1;
  return;
}
