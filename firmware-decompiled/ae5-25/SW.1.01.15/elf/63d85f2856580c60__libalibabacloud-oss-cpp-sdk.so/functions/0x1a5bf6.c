// 功能：实现 __uninit_copy<std::move_iterator<unsigned_char*>,unsigned_char*>：清理、释放相关资源或注销对象；调用 __uninit_copy<std::move_iterator<unsigned char*>, unsigned char*>、copy<std::move_iterator<unsigned_char*>,unsigned_char*>。
// 名称：__uninit_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
// 地址：0x1a5bf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a5c08 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* unsigned char* std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<unsigned char*>,
   unsigned char*>(std::move_iterator<unsigned char*>, std::move_iterator<unsigned char*>, unsigned
   char*) */

uchar * std::__uninitialized_copy<true>::
        __uninit_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uchar *puVar1;

  puVar1 = copy<std::move_iterator<unsigned_char*>,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}
