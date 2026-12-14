// 功能：一次性哈希通用实现：新建指定算法哈希对象，update 输入、finalize 输出后销毁上下文；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00545a74
// 地址：0x545a74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00545a74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = FUN_00545870(0x22);
  }
  else {
    iVar2 = aws_hash_update(param_1,param_2);
    if (iVar2 == 0) {
      iVar2 = aws_hash_finalize(param_1,param_3,param_4);
      if (iVar2 == 0) {
        aws_hash_destroy(param_1);
        uVar1 = 0;
      }
      else {
        aws_hash_destroy(param_1);
        uVar1 = 0xffffffff;
      }
    }
    else {
      aws_hash_destroy(param_1);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
