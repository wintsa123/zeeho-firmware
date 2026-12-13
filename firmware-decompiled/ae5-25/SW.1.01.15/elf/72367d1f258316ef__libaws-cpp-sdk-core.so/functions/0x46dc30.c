// 功能：功能未能确认；可见对 CARRY4、aws_fatal_assert 的调用。
// 名称：FUN_0046dc30
// 地址：0x46dc30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046dc30(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  bool bVar2;
  uint local_10;
  int iStack_c;

  if (param_5 == 0) {
    if (-1 < param_4) {
      bVar2 = param_4 == 0;
      if (param_4 == 0) {
        bVar2 = param_3 <= *(uint *)(param_1 + 0x18);
      }
      if (bVar2) {
        local_10 = param_3;
        iStack_c = param_4;
        goto LAB_0046dcf8;
      }
    }
    uVar1 = FUN_0046d9fc(0x426);
  }
  else {
    if (param_5 != 2) {
      uVar1 = FUN_0046d9fc(0x22);
      return uVar1;
    }
    if ((param_4 < (int)(uint)(param_3 == 0)) && (param_4 != -0x80000000 || param_3 != 0)) {
      bVar2 = -(uint)(param_3 != 0) == param_4;
      if (-(uint)(param_3 != 0) == param_4) {
        bVar2 = -param_3 <= *(uint *)(param_1 + 0x18);
      }
      if (bVar2) {
        local_10 = param_3 + *(uint *)(param_1 + 0x18);
        iStack_c = param_4 + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x18));
LAB_0046dcf8:
        if (iStack_c != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("final_offset <= (4294967295U)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                           ,0x81);
        }
        if (*(uint *)(param_1 + 0x18) < local_10) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("final_offset_sz <= impl->original_cursor.len",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                           ,0x87);
        }
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x1c);
        *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + local_10;
        *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - local_10;
        return 0;
      }
    }
    uVar1 = FUN_0046d9fc(0x426);
  }
  return uVar1;
}
