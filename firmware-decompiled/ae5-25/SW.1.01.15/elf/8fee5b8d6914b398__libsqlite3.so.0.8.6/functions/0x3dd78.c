// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003dc40、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003dd78
// 地址：0x3dd78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003dd78(int param_1)

{
  int iVar1;
  void *__s;
  ushort *puVar2;
  ushort *puVar3;
  ushort *local_1c;
  int local_18;
  int local_14 [2];

  local_1c = (ushort *)0x0;
  local_18 = 0;
  local_14[0] = 0;
  if (*(int *)(param_1 + 0x44) == 0) {
    return;
  }
  FUN_0003dc40(param_1,*(int *)(param_1 + 0x44) + 0x21U >> 0xc,&local_1c,&local_18,local_14);
  iVar1 = *(int *)(param_1 + 0x44) - local_14[0];
  puVar2 = local_1c;
  do {
    puVar3 = puVar2 + 1;
    if (iVar1 < (int)(uint)*puVar2) {
      *puVar2 = 0;
    }
    puVar2 = puVar3;
  } while (local_1c + 0x2000 != puVar3);
  __s = (void *)(local_18 + (iVar1 + 1) * 4);
  memset(__s,0,(int)local_1c - (int)__s);
  return;
}
