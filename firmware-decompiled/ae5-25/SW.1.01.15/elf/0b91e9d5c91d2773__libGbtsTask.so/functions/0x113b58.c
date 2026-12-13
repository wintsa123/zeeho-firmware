// 功能：功能未能确认；可见从文件流读取数据的操作。
// 名称：ReadInputArea
// 地址：0x113b58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ReadInputArea(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  size_t sVar4;
  FILE *__stream;

  iVar2 = __stack_chk_guard;
  iVar1 = DAT_0047b21c;
  __stream = *(FILE **)(DAT_0047b218 + 4);
  __ptr = (void *)(DAT_0047b21c + 0x18);
  *(undefined4 *)(DAT_0047b21c + 4) = 0;
  sVar4 = fread(__ptr,1,0x20000,__stream);
  iVar3 = __stack_chk_guard;
  *(size_t *)(iVar1 + 8) = sVar4;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
