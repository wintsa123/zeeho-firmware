// 功能：释放 HTTP 服务器：加锁并置关闭标志，首次调用时遍历连接表 shutdown 所有连接并销毁 socket listener，之后重复调用仅记录已关闭日志。
// 名称：aws_http_server_release
// 地址：0x423430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_server_release(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  char local_11;

  if (param_1 != 0) {
    local_11 = '\0';
    FUN_00421bf0(param_1);
    if (*(char *)(param_1 + 0x3c) == '\0') {
      *(undefined1 *)(param_1 + 0x3c) = 1;
    }
    else {
      local_11 = '\x01';
    }
    if (local_11 != '\x01') {
      aws_hash_iter_begin(auStack_44,param_1 + 0x40);
      while (cVar1 = aws_hash_iter_done(auStack_44), cVar1 != '\x01') {
        local_18 = local_40;
        aws_channel_shutdown(local_40,0x80a);
        aws_hash_iter_next(auStack_44);
      }
    }
    FUN_00421c2c(param_1);
    if (local_11 == '\0') {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x804), 3 < uVar2)) {
        (**(code **)*local_1c)
                  (local_1c,4,0x804,"%p %s:%u: Shutting down the server.",param_1,
                   *(int *)(param_1 + 0x1c) + 4,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x70));
      }
      aws_server_bootstrap_destroy_socket_listener
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
    }
    else {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x804), 5 < uVar2)) {
        (**(code **)*local_20)
                  (local_20,6,0x804,"id=%p: The server is already shutting down",param_1);
      }
    }
  }
  return;
}
