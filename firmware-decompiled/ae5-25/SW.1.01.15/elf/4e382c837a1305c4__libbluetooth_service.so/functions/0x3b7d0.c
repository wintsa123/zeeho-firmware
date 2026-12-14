// 功能：实现 DeleteTimer：中止执行流程或报告断言失败；调用 spbt::BlueTooth::DeleteTimer、__android_log_print、abort，使用字符串 "BlueToothImpl"，并访问全局量 DAT_0006b9e4，根据条件分支处理。
// 名称：DeleteTimer
// 地址：0x3b7d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::DeleteTimer(void*) */

void __thiscall spbt::BlueTooth::DeleteTimer(BlueTooth *this,void *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (void *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"DeleteTimer",0x16c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = 0;
  piVar2 = &DAT_0006b9e4;
  do {
    if ((*piVar2 != 0) && ((void *)piVar2[1] == param_1)) {
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 2;
  } while (iVar1 != 10);
  return;
}
