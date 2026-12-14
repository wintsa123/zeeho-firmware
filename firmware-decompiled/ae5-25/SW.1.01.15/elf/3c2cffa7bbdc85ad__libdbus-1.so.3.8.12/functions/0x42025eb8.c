// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42025878，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42025eb8
// 地址：0x42025eb8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025eb8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = FUN_42025878(*(undefined4 *)(param_1 + 8),param_2,0,0,&local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_c == 0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
