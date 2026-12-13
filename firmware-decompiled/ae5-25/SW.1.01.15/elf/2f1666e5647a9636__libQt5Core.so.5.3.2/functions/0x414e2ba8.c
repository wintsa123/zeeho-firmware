// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：qstrcmp
// 地址：0x414e2ba8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrcmp(QByteArray const&, QByteArray const&) */

int qstrcmp(QByteArray *param_1,QByteArray *param_2)

{
  int iVar1;
  size_t __n;
  int iVar2;
  size_t sVar3;
  size_t sVar4;

  iVar2 = *(int *)param_1;
  iVar1 = *(int *)param_2;
  sVar3 = *(size_t *)(iVar1 + 4);
  sVar4 = *(size_t *)(iVar2 + 4);
  __n = sVar3;
  if ((int)sVar4 <= (int)sVar3) {
    __n = sVar4;
  }
  iVar1 = memcmp((void *)(*(int *)(iVar2 + 0xc) + iVar2),(void *)(iVar1 + *(int *)(iVar1 + 0xc)),__n
                );
  if (iVar1 == 0) {
    iVar1 = sVar4 - sVar3;
  }
  return iVar1;
}
