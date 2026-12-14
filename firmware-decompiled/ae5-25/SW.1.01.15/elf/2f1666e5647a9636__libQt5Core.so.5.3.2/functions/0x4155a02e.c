// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155a02e
// 地址：0x4155a02e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4155a02e(int param_1,void *param_2)

{
  size_t sVar1;
  int iVar2;
  void *__src;
  code *pcVar3;
  size_t *psVar4;
  size_t local_20;
  int iStack_1c;

  psVar4 = &local_20;
  __src = (void *)(**(code **)(**(int **)(param_1 + 8) + 0x30))();
  iVar2 = iStack_1c;
  sVar1 = local_20;
  if (iStack_1c != -1 || local_20 != 0xffffffff) {
    memcpy(param_2,__src,local_20);
    pcVar3 = *(code **)(**(int **)(param_1 + 8) + 0x34);
    (*pcVar3)(*(int **)(param_1 + 8),pcVar3,sVar1,iVar2,psVar4);
  }
  return CONCAT44(iStack_1c,local_20);
}
