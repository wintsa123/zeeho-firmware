// 功能：处理入站消息体数据：取当前入站流并确认头块完成，按数据长度扣减流接收窗口，窗口越界报错 0x26，扣到 0 时打日志暂停，随后继续投递给流转换并计数
// 名称：FUN_0042c028
// 地址：0x42c028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042c028(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;

  iVar5 = *(int *)(param_3 + 0xe4);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("incoming_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x532);
  }
  iVar1 = FUN_0042bed0(iVar5);
  if (iVar1 == 0) {
    if (*param_1 == 0) {
      uVar6 = 0;
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x805,"id=%p: Incoming body: %zu bytes received.",iVar5,*param_1);
      }
      if (*(char *)(param_3 + 0x40) != '\0') {
        if (*(int *)(iVar5 + 0x184) == 0 && *(uint *)(iVar5 + 0x180) < *param_1) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
            (**(code **)*piVar2)
                      (piVar2,2,0x805,"id=%p: Internal error. Data exceeds HTTP-stream\'s window.",
                       iVar5);
          }
          uVar6 = FUN_00428868(0x26);
          return uVar6;
        }
        uVar3 = *(uint *)(iVar5 + 0x180);
        uVar7 = *param_1;
        *(uint *)(iVar5 + 0x180) = uVar3 - uVar7;
        *(uint *)(iVar5 + 0x184) = *(int *)(iVar5 + 0x184) - (uint)(uVar3 < uVar7);
        if (((*(int *)(iVar5 + 0x184) == 0 && *(int *)(iVar5 + 0x180) == 0) &&
            (piVar2 = (int *)aws_logger_get(), piVar2 != (int *)0x0)) &&
           (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 4 < uVar3)) {
          (**(code **)*piVar2)
                    (piVar2,5,0x805,
                     "id=%p: Flow-control window has reached 0. No more data can be received until window is updated."
                     ,iVar5);
        }
      }
      if ((*(int *)(iVar5 + 0x1c) == 0) ||
         (iVar1 = (**(code **)(iVar5 + 0x1c))(iVar5,param_1,*(undefined4 *)(iVar5 + 0x10)),
         iVar1 == 0)) {
        uVar6 = 0;
      }
      else {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3))
        {
          pcVar8 = *(code **)*piVar2;
          uVar6 = aws_last_error();
          uVar4 = aws_last_error();
          uVar4 = aws_error_name(uVar4);
          (*pcVar8)(piVar2,2,0x805,"id=%p: Incoming body callback raised error %d (%s).",iVar5,uVar6
                    ,uVar4);
        }
        uVar6 = 0xffffffff;
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
