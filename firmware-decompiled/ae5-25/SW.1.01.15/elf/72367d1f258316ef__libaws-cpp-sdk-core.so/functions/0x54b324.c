// 功能：解析 profile 属性续行：识别缩进续行、空值续行与赋值符，追加到当前属性值；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054b324
// 地址：0x54b324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054b324(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4c [2];
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [8];
  int local_34 [2];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  aws_byte_cursor_right_trim_pred(local_34,param_1,0x549db9);
  cVar1 = FUN_00549f58(local_34,0x549db9,0,0);
  if (cVar1 == '\x01') {
    if (local_34[0] == 0) {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x3c01), 1 < uVar2)) {
        (**(code **)*local_2c)(local_2c,2,0x3c01,"Property continuation internal parsing error");
      }
      FUN_0054a078(2,param_2);
      *(undefined4 *)(param_2 + 0x18) = 0x3c02;
      uVar4 = 1;
    }
    else if ((*(int *)(param_2 + 8) == 0) || (*(int *)(param_2 + 0xc) == 0)) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3c01), 1 < uVar2)) {
        (**(code **)*local_28)
                  (local_28,2,0x3c01,"Property continuation seen outside of a current property");
      }
      FUN_0054a078(3,param_2);
      *(undefined4 *)(param_2 + 0x18) = 0x3c01;
      uVar4 = 1;
    }
    else {
      iVar3 = FUN_0054a264(*(undefined4 *)(param_2 + 0xc),local_34);
      if (iVar3 == 0) {
        if (*(char *)(*(int *)(param_2 + 0xc) + 0x10) != '\0') {
          cVar1 = FUN_00549f58(local_34,0x549d31,auStack_3c,0);
          if (cVar1 != '\x01') {
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c01), 2 < uVar2)) {
              (**(code **)*local_20)
                        (local_20,3,0x3c01,
                         "Empty-valued property continuation must contain the assignment operator");
            }
            FUN_0054a078(3,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c01;
            return 1;
          }
          cVar1 = FUN_00549f58(local_34,0x549d0f,0,1);
          if (cVar1 != '\x01') {
            local_1c = (int *)aws_logger_get();
            if ((local_1c != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c01), 2 < uVar2)) {
              (**(code **)*local_1c)
                        (local_1c,3,0x3c01,
                         "Empty-valued property continuation must contain the assignment operator");
            }
            FUN_0054a078(3,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c01;
            return 1;
          }
          aws_byte_cursor_right_trim_pred(auStack_44,auStack_3c,0x549db9);
          aws_byte_cursor_trim_pred(local_4c,auStack_44,&LAB_00549d62_1);
          if (local_4c[0] != 0) {
            local_18 = (int *)aws_logger_get();
            if ((local_18 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c01), 2 < uVar2)) {
              (**(code **)*local_18)
                        (local_18,3,0x3c01,
                         "Empty-valued property continuation must have a valid identifier to the left of the assignment"
                        );
            }
            FUN_0054a078(3,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c02;
            return 1;
          }
          FUN_00549f58(local_34,0x549db9,0,0);
          iVar3 = FUN_0054a34c(*(undefined4 *)(param_2 + 0xc),auStack_44,local_34,param_2);
          if (iVar3 != 0) {
            local_14 = (int *)aws_logger_get();
            if ((local_14 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c01), 1 < uVar2)) {
              (**(code **)*local_14)
                        (local_14,2,0x3c01,"Internal error adding sub property to current property")
              ;
            }
            FUN_0054a078(2,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c01;
          }
        }
        uVar4 = 1;
      }
      else {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c01), 4 < uVar2)) {
          (**(code **)*local_24)
                    (local_24,5,0x3c01,
                     "Property continuation could not be applied to the current property");
        }
        FUN_0054a078(3,param_2);
        *(undefined4 *)(param_2 + 0x18) = 0x3c02;
        uVar4 = 1;
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
