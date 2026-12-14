// 功能：创建客户端 H1 请求流：调用公共流构造函数并保存编码消息初始化选项，在可用时触发连接的流创建回调，初始化发送进度/窗口字段，再调用 aws_h1_encoder_message_init_from_request 校验并编码请求；失败时销毁流返回 NULL
// 名称：aws_h1_stream_new_request
// 地址：0x432a6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h1_stream_new_request(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00432968(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                       *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                       *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x20) == 0) ||
       (iVar2 = (**(code **)(param_1 + 0x20))
                          (*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_1 + 0x24)), iVar2 == 0
       )) {
      *(int *)(iVar1 + 0xa8) = iVar1 + 0x70;
      **(undefined4 **)(iVar1 + 0xa8) = 0xffffffff;
      iVar2 = *(int *)(iVar1 + 0xa8);
      uVar3 = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(iVar2 + 0xc) = uVar3;
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x18);
      iVar2 = aws_h1_encoder_message_init_from_request
                        (iVar1 + 0xf8,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 4),
                         iVar1 + 0x140);
      if (iVar2 == 0) {
        if (*(char *)(iVar1 + 0x120) != '\0') {
          *(undefined1 *)(iVar1 + 299) = 1;
        }
        *(byte *)(iVar1 + 0x1b0) =
             *(byte *)(iVar1 + 0x1b0) & 0xfb | (*(byte *)(iVar1 + 0x121) & 1) << 2;
        return iVar1;
      }
    }
    FUN_00431eb4(iVar1);
  }
  return 0;
}
