// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>&>、unique_ptr，读写参数对象字段，返回处理结果。
// 名称：FUN_002baae0
// 地址：0x2baae0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int * FUN_002baae0(undefined4 param_1,int *param_2)

{
  type *ptVar1;
  int unaff_r4;

  *(short *)(unaff_r4 + 0x1e) = (short)param_2;
  *param_2 = *(int *)(_FUN_002bab44 + 0x2baafc + FUN_002bab44) + 8;
  param_2[1] = param_2[1];
  ptVar1 = std::move<std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>&>
                     ((unique_ptr *)(param_2 + 2));
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::unique_ptr
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(param_2 + 2),
             (unique_ptr *)ptVar1);
  param_2[1] = 0;
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::operator=
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(param_2 + 2),
             (_func_decltype_nullptr *)0x0);
  return param_2;
}
