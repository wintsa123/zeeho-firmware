// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00050654、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000357e8
// 地址：0x357e8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

size_t FUN_000357e8(void *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_00050654(*(uint *)(param_4 + 0x40) - *(uint *)(param_4 + 0x50),
                       (*(int *)(param_4 + 0x44) - *(int *)(param_4 + 0x54)) -
                       (uint)(*(uint *)(param_4 + 0x40) < *(uint *)(param_4 + 0x50)));
  if (param_3 == 0) {
    return 0xfffffffe;
  }
  if (uVar1 <= param_3) {
    param_3 = uVar1;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_4 + 0x10);
  iVar2 = FUN_00050654(*(undefined4 *)(param_4 + 0x50),*(undefined4 *)(param_4 + 0x54));
  memcpy(param_1,(void *)(iVar3 + iVar2),param_3);
  return param_3;
}
