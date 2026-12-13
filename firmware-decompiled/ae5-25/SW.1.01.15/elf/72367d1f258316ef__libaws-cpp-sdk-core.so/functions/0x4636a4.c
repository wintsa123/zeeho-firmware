// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：FUN_004636a4
// 地址：0x4636a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004636a4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,199);
  }
  memset(param_1,0,0x124);
  iVar1 = aws_mem_calloc(param_2,1,0x68);
  if (iVar1 == 0) {
    param_1[0x48] = 0;
    uVar4 = 0xffffffff;
  }
  else {
    *param_1 = param_2;
    param_1[0x3e] = 0xffffffff;
    param_1[0x42] = 1;
    uVar4 = param_3[1];
    uVar3 = param_3[2];
    uVar5 = param_3[3];
    param_1[0x39] = *param_3;
    param_1[0x3a] = uVar4;
    param_1[0x3b] = uVar3;
    param_1[0x3c] = uVar5;
    param_1[0x3d] = param_3[4];
    if (param_4 < 0) {
      iVar2 = FUN_004635a0(param_1,param_3);
      if (iVar2 != 0) {
        aws_mem_release(param_2,iVar1);
        param_1[0x48] = 0;
        return 0xffffffff;
      }
    }
    else {
      param_1[0x3e] = param_4;
      param_1[0x3f] = 0;
      aws_socket_set_options(param_1,param_3);
    }
    FUN_00462b7c(iVar1);
    FUN_00462b7c(iVar1 + 0x10);
    *(undefined1 *)(iVar1 + 0x5d) = 0;
    *(undefined1 *)(iVar1 + 0x5e) = 0;
    aws_ref_count_init(iVar1 + 0x4c,iVar1,0x463685);
    *(undefined4 *)(iVar1 + 0x58) = param_2;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    param_1[0x48] = iVar1;
    uVar4 = 0;
  }
  return uVar4;
}
