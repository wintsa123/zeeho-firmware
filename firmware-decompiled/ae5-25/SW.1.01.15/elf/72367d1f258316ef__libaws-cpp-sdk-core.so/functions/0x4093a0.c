// 功能：IMDS 请求收尾：处理 401（使缓存 token 失效并按开关回退/切换 v2 重试），否则回调结果并释放请求涉及的重试令牌。
// 名称：FUN_004093a0
// 地址：0x4093a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004093a0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (*(char *)(param_1 + 0x42) == '\0') {
    if (*(int *)(param_1 + 0x44) == 0x191) {
      iVar4 = *(int *)(param_1 + 4);
      aws_mutex_lock(iVar4 + 0x4c);
      iVar1 = aws_byte_buf_eq(param_1 + 0x28,iVar4 + 0x1c);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar4 + 0x38) = 0;
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 4 < uVar3)
           ) {
          (**(code **)*piVar2)
                    (piVar2,5,0x1804,
                     "(id=%p) IMDS client\'s cached token is invalidated by requester %p.",iVar4,
                     param_1);
        }
      }
      *(undefined1 *)(iVar4 + 0x18) = 1;
      aws_mutex_unlock(iVar4 + 0x4c);
      if ((*(char *)(param_1 + 0x40) != '\x01') && (*(char *)(param_1 + 0x41) != '\x01')) {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 4 < uVar3)
           ) {
          (**(code **)*piVar2)
                    (piVar2,5,0x1804,
                     "(id=%p) IMDS client failed to fetch resource via V1, try to use V2. requester %p."
                     ,*(undefined4 *)(param_1 + 4),param_1);
        }
        FUN_00408a0a(param_1);
        *(undefined1 *)(param_1 + 0x41) = 1;
        aws_retry_token_release(*(undefined4 *)(param_1 + 0x3c));
        iVar1 = s_get_resource_async_with_imds_token(param_1);
        if (iVar1 == 0) {
          return;
        }
        FUN_004089d8(param_1);
        return;
      }
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 1 < uVar3))
      {
        (**(code **)*piVar2)
                  (piVar2,2,0x1804,
                   "(id=%p) IMDS client failed to fetch resource. Server response 401 UNAUTHORIZED. requester %p."
                   ,*(undefined4 *)(param_1 + 4),param_1);
      }
      *(undefined4 *)(param_1 + 0x48) = 0x181c;
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      iVar1 = param_1 + 0x18;
    }
    else {
      iVar1 = 0;
    }
    (**(code **)(param_1 + 8))(iVar1,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0xc))
    ;
    FUN_004089d8(param_1);
  }
  else {
    FUN_00408f18(param_1);
    FUN_004089d8(param_1);
  }
  return;
}
