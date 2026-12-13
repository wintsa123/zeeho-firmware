// 功能：功能未能确认；可见对 hpack_get_coder、aws_huffman_decoder_init 的调用。
// 名称：aws_hpack_decoder_init
// 地址：0x443d8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_decoder_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  memset(param_1,0,0xa0);
  *param_1 = param_3;
  uVar1 = hpack_get_coder();
  aws_huffman_decoder_init(param_1 + 2,uVar1);
  aws_huffman_decoder_allow_growth(param_1 + 2,1);
  aws_hpack_context_init(param_1 + 8,param_2,0x803,param_3);
  aws_byte_buf_init(param_1 + 0x23,param_2,0x200);
  uVar1 = aws_hpack_get_dynamic_table_max_size(param_1 + 8);
  param_1[0x13] = uVar1;
  return;
}
