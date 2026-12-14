// 功能：创建 H1 chunk 编码对象：按尾随扩展计算头部缓冲大小，通过 mem_acquire_many 一次分配 0x30 字节对象和数据缓冲，acquire 数据输入流并复制大小、完成回调，初始化缓冲后序列化 chunk 头
// 名称：aws_h1_chunk_new
// 地址：0x430dd2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h1_chunk_new(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_28 = param_2;
  local_24 = param_1;
  local_14 = FUN_00430c34(param_2);
  iVar3 = aws_mem_acquire_many(local_24,2,&local_18,0x30,&local_1c,local_14);
  puVar1 = local_18;
  if (iVar3 == 0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = local_24;
    uVar4 = aws_input_stream_acquire(*local_28);
    puVar2 = local_18;
    puVar1[1] = uVar4;
    uVar4 = local_28[3];
    local_18[2] = local_28[2];
    local_18[3] = uVar4;
    local_18[4] = local_28[6];
    local_18[5] = local_28[7];
    aws_byte_buf_from_empty_array(&local_38,local_1c,local_14);
    puVar2[8] = local_38;
    puVar2[9] = uStack_34;
    puVar2[10] = uStack_30;
    puVar2[0xb] = uStack_2c;
    FUN_00430c90(local_18 + 8,local_28);
  }
  return local_18;
}
