// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001286c
// 地址：0x1286c
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

void FUN_0001286c(int *param_1,size_t param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint local_14;

  if (param_4 != 1) {
    local_14 = param_3;
    memcpy((void *)*param_1,&local_14,param_2);
    *param_1 = *param_1 + param_2;
    return;
  }
  uVar3 = param_2 - 1 & 0xff;
  if (param_2 != 0) {
    do {
      puVar1 = (undefined1 *)*param_1;
      uVar2 = param_3 >> ((param_2 - 1 & 0x1f) << 3);
      param_3 = param_3 << 8;
      uVar3 = uVar3 - 1 & 0xff;
      *param_1 = (int)(puVar1 + 1);
      *puVar1 = (char)uVar2;
    } while (uVar3 != 0xff);
  }
  return;
}
