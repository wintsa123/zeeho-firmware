// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000851f8、FUN_0009ce70，操作全局量 DAT_000d9dcc、DAT_000d9dd0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00085230
// 地址：0x85230
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00085230(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;

  if (DAT_000d9dcc == 0) {
    FUN_000851f8();
  }
  if ((DAT_000d9dcc == 0) || (iVar1 = FUN_0009ce70(&DAT_000d9dd0,&DAT_000d9dd4), iVar1 < 1)) {
    iVar1 = 0;
  }
  else {
    cVar2 = *(char *)(DAT_000d9dd0 + iVar1 + -1);
    bVar3 = cVar2 == '\n';
    if (bVar3) {
      cVar2 = '\0';
    }
    if (bVar3) {
      *(char *)(DAT_000d9dd0 + iVar1 + -1) = cVar2;
    }
    iVar1 = DAT_000d9dd0;
  }
  return iVar1;
}
