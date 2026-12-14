// 功能：实现 ReadInputArea：查询、读取或获取所需数据；调用 fread、__stack_chk_fail，操作全局量 DAT_0047b21c、DAT_0047b218，根据条件分支处理，读写参数对象字段。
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
