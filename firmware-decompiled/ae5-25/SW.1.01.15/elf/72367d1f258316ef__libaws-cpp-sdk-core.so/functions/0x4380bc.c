// 功能：功能未能确认；可见对 aws_h2_stream_new_request、aws_logger_get 的调用。
// 名称：FUN_004380bc
// 地址：0x4380bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_004380bc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;

  puVar1 = (undefined4 *)aws_h2_stream_new_request(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      pcVar7 = *(code **)*piVar2;
      uVar4 = aws_last_error();
      uVar5 = aws_last_error();
      uVar5 = aws_error_name(uVar5);
      (*pcVar7)(piVar2,2,0x801,"id=%p: Failed to create stream, error %d (%s)",param_1,uVar4,uVar5);
    }
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00434154(param_1);
    iVar6 = *(int *)(param_1 + 0x2b0);
    FUN_00434194(param_1);
    if (iVar6 == 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 4 < uVar3)) {
        pcVar7 = *(code **)*piVar2;
        uVar5 = puVar1[3];
        uVar8 = puVar1[2];
        uVar4 = aws_h2_stream_state_to_str(puVar1[0x3e]);
        (*pcVar7)(piVar2,5,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar8,uVar4,
                  "Created HTTP/2 request stream");
      }
    }
    else {
      FUN_00432e88(iVar6);
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
        pcVar7 = *(code **)*piVar2;
        uVar4 = aws_last_error();
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar7)(piVar2,2,0x801,"id=%p: Cannot create request stream, error %d (%s)",param_1,uVar4,
                  uVar5);
      }
      (**(code **)*puVar1)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
