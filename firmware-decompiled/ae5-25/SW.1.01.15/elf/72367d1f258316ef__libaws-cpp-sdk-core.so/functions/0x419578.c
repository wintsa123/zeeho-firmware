// 功能：STS 连接建立回调：连接成功时保存连接、初始化 0x800 响应缓冲并构造请求选项发起 HTTP 请求（签名/响应回调 0x418f29/0x419219）；连接或请求失败设置错误并清理上下文。
// 名称：FUN_00419578
// 地址：0x419578
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00419578(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_1c = *(int *)(*(int *)(param_3 + 4) + 0x10);
  local_14 = 0;
  local_18 = param_3;
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x1802), 4 < uVar1)
     ) {
    (**(code **)*local_20)
              (local_20,5,0x1802,"(id=%p): connection returned with error code %d",
               *(undefined4 *)(local_18 + 4),param_2);
  }
  if (param_2 == 0) {
    *(undefined4 *)(local_18 + 0x1c) = param_1;
    iVar2 = aws_byte_buf_init(local_18 + 0xec,*(undefined4 *)(*(int *)(local_1c + 0x10) + 4),0x800);
    if (iVar2 == 0) {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_50 = 0x30;
      uStack_4c = *(undefined4 *)(local_18 + 0xe8);
      uStack_3c = 0x418f29;
      uStack_34 = 0x419219;
      local_48 = param_3;
      uStack_24 = uStack_2c;
      local_14 = (**(code **)(*(int *)(local_1c + 0x1c) + 0x10))(param_1,&local_50);
      if ((local_14 != 0) &&
         (iVar2 = (**(code **)(*(int *)(local_1c + 0x1c) + 0x14))(local_14), iVar2 == 0)) {
        return;
      }
    }
  }
  else {
    FUN_00418950(param_2);
  }
  (**(code **)(*(int *)(local_1c + 0x1c) + 0x20))(local_14);
  FUN_00418d72(local_18);
  return;
}
