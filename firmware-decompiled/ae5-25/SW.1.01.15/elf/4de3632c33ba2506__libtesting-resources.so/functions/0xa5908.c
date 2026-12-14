// 功能：TestPartResultArray::GetTestPartResult：按索引返回结果，越界时打印错误并 Abort。
// 名称：GetTestPartResult
// 地址：0xa5908
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResultArray::GetTestPartResult(int) const */

undefined4 __thiscall
testing::TestPartResultArray::GetTestPartResult(TestPartResultArray *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 < 0) || (iVar2 = size(this), iVar2 <= param_1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    printf("\nInvalid index (%d) into TestPartResultArray.\n",param_1);
                    /* WARNING: Subroutine does not return */
    internal::posix::Abort();
  }
  uVar3 = std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::operator[]
                    ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)this
                     ,param_1);
  return uVar3;
}
