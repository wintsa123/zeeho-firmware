// 功能：释放 HTTP 流引用：计数归零时记录最终释放日志，调用流虚表销毁函数、执行保存的关闭回调并传入用户数据，再释放连接引用；中途释放记录剩余计数
// 名称：aws_http_stream_release
// 地址：0x45044c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_stream_release(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_0044db86(param_1 + 0xb,1);
    if (iVar1 == 1) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)(piVar2,6,0x805,"id=%p: Final stream refcount released.",param_1);
      }
      uVar4 = param_1[4];
      pcVar5 = (code *)param_1[10];
      uVar6 = param_1[2];
      (**(code **)*param_1)(param_1);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(uVar4);
      }
      aws_http_connection_release(uVar6);
    }
    else {
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("prev_refcount != 0",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                         ,0x47b);
      }
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x805,"id=%p: Stream refcount released, %zu remaining.",param_1,
                   iVar1 + -1);
      }
    }
  }
  return;
}
