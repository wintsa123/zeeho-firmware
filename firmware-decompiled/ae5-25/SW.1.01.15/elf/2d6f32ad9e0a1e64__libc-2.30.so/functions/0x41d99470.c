// 功能：实现 wctomb：处理相关业务逻辑；调用 wcrtomb、coprocessor_movefromRt、FUN_41dd7ad8，操作全局量 DAT_41e6457c、DAT_41e60e08，根据条件分支处理，返回处理结果。
// 名称：wctomb
// 地址：0x41d99470
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wctomb(char *__s,wchar_t __wchar)

{
  size_t sVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__s != (char *)0x0) {
    sVar1 = wcrtomb(__s,__wchar,(mbstate_t *)&DAT_41e6457c);
    return sVar1;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pcVar3 = *(code **)*puVar2;
  puVar2 = *(undefined4 **)(pcVar3 + 0x14);
  if (puVar2 == (undefined4 *)0x0) {
    if (pcVar3 == FUN_41e60228) {
      puVar2 = &DAT_41e60e08;
    }
    else {
      FUN_41dd7ad8(pcVar3);
      puVar2 = *(undefined4 **)(pcVar3 + 0x14);
    }
  }
  DAT_41e6457c = 0;
  return *(int *)(puVar2[2] + 0x34);
}
