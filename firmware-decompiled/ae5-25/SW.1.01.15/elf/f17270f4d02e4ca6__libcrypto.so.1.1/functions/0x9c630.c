// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c630
// 地址：0x9c630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c630(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_c;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x5c);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar2)(param_1,8,0,&local_c);
  if (iVar1 < 1) {
    local_c = 0;
  }
  return local_c;
}
