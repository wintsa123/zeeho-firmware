// 功能：释放 HTTP 连接引用：原子减一，计数归零时记录日志并关闭 channel、释放 channel hold；若此前计数为 0 触发断言。
// 名称：aws_http_connection_release
// 地址：0x422b24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_connection_release(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  if (param_1 != 0) {
    iVar1 = FUN_00421a34(param_1 + 0x28,1);
    if (iVar1 == 1) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x801,
                   "id=%p: Final connection refcount released, shut down if necessary.",param_1);
      }
      aws_channel_shutdown(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),0);
      aws_channel_release_hold(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
    }
    else {
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("prev_refcount != 0",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                         ,0x1a9);
      }
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x801,"id=%p: Connection refcount released, %zu remaining.",param_1,
                   iVar1 + -1);
      }
    }
  }
  return;
}
