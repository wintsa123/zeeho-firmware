// 功能：profile 凭证提供者的获取回调：按需加载并合并 config/credentials 两个 profile collection，查找目标 profile 后由 aws_credentials_new_from_profile 生成凭证并回调返回，失败记录对应日志。
// 名称：FUN_004178fe
// 地址：0x4178fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004178fe(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int local_1c;
  int local_18;
  int local_14;

  puVar6 = *(undefined4 **)(param_1 + 0x10);
  local_14 = 0;
  if (puVar6[3] == 0) {
    iVar2 = aws_profile_collection_new_from_file(*(undefined4 *)(param_1 + 4),*puVar6,1);
    if (iVar2 == 0) {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1802), 4 < uVar4))
      {
        pcVar7 = *(code **)*piVar3;
        uVar5 = FUN_00417878(*puVar6);
        (*pcVar7)(piVar3,5,0x1802,
                  "(id=%p) Profile credentials provider failed to build config profile collection from file at (%s)"
                  ,param_1,uVar5);
      }
    }
    else {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1802), 4 < uVar4))
      {
        pcVar7 = *(code **)*piVar3;
        uVar5 = FUN_00417878(*puVar6);
        (*pcVar7)(piVar3,5,0x1802,
                  "(id=%p) Profile credentials provider successfully built config profile collection from file at (%s)"
                  ,param_1,uVar5);
      }
    }
    iVar1 = aws_profile_collection_new_from_file(*(undefined4 *)(param_1 + 4),puVar6[1],2);
    if (iVar1 == 0) {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1802), 4 < uVar4))
      {
        pcVar7 = *(code **)*piVar3;
        uVar5 = FUN_00417878(puVar6[1]);
        (*pcVar7)(piVar3,5,0x1802,
                  "(id=%p) Profile credentials provider failed to build credentials profile collection from file at (%s)"
                  ,param_1,uVar5);
      }
    }
    else {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1802), 4 < uVar4))
      {
        pcVar7 = *(code **)*piVar3;
        uVar5 = FUN_00417878(puVar6[1]);
        (*pcVar7)(piVar3,5,0x1802,
                  "(id=%p) Profile credentials provider successfully built credentials profile collection from file at (%s)"
                  ,param_1,uVar5);
      }
    }
    local_18 = aws_profile_collection_new_from_merge(*(undefined4 *)(param_1 + 4),iVar2,iVar1);
    aws_profile_collection_release(iVar2);
    aws_profile_collection_release(iVar1);
  }
  else {
    local_18 = aws_profile_collection_acquire(puVar6[3]);
  }
  if (local_18 == 0) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1802), 1 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,2,0x1802,
                 "(id=%p) Profile credentials provider failed to merge config and credentials profile collections"
                 ,param_1);
    }
  }
  else {
    iVar2 = aws_profile_collection_get_profile(local_18,puVar6[2]);
    if (iVar2 == 0) {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1802), 3 < uVar4))
      {
        pcVar7 = *(code **)*piVar3;
        uVar5 = FUN_00417878(puVar6[2]);
        (*pcVar7)(piVar3,4,0x1802,
                  "(id=%p) Profile credentials provider could not find a profile named \"%s\"",
                  param_1,uVar5);
      }
    }
    else {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1802), 3 < uVar4))
      {
        pcVar7 = *(code **)*piVar3;
        uVar5 = FUN_00417878(puVar6[2]);
        (*pcVar7)(piVar3,4,0x1802,
                  "(id=%p) Profile credentials provider attempting to pull credentials from profile \"%s\""
                  ,param_1,uVar5);
      }
      local_14 = aws_credentials_new_from_profile(*(undefined4 *)(param_1 + 4),iVar2);
    }
  }
  local_1c = 0;
  if (local_14 == 0) {
    local_1c = aws_last_error();
    if (local_1c == 0) {
      local_1c = 0x1808;
    }
  }
  (*param_2)(local_14,local_1c,param_3);
  aws_credentials_release(local_14);
  aws_profile_collection_release(local_18);
  return 0;
}
