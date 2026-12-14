// 功能：创建 IMDS 请求上下文：分配 0x50 字节对象、持有客户端引用、初始化响应缓冲区与路径字符串并保存回调及配置标志。
// 名称：FUN_004088dc
// 地址：0x4088dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_004088dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)aws_mem_calloc(*param_1,1,0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1;
    aws_imds_client_acquire(param_1);
    puVar1[3] = param_5;
    puVar1[2] = param_4;
    iVar2 = aws_byte_buf_init(puVar1 + 6,*param_1,0x800);
    if ((iVar2 == 0) && (iVar2 = aws_byte_buf_init(puVar1 + 10,*param_1,0x40), iVar2 == 0)) {
      uVar3 = aws_string_new_from_array(*param_1,param_3,param_2);
      puVar1[0xe] = uVar3;
      if (puVar1[0xe] != 0) {
        *(undefined1 *)(puVar1 + 0x10) = *(undefined1 *)(param_1 + 6);
        *(undefined1 *)((int)puVar1 + 0x43) = *(undefined1 *)(param_1 + 0x28);
        FUN_00408244(puVar1 + 0x13,1);
        return puVar1;
      }
    }
  }
  FUN_00408858(puVar1);
  return (undefined4 *)0x0;
}
