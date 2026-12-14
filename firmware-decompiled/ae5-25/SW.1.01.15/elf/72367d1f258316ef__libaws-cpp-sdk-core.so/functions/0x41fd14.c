// 功能：校验 AWS 签名配置：检查配置指针、事件签名仅支持 SigV4、chunk/event 模式需显式凭据、region 与 service 必填；按算法校验凭据提供者或显式凭据存在，SigV4 需有效 access/secret key、S3 Express 还需 session token 且凭据非匿名，失败记录具体日志并报 0x1805 或 0x1813。
// 名称：aws_validate_aws_signing_config_aws
// 地址：0x41fd14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_validate_aws_signing_config_aws(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_60 [2];
  int local_58 [2];
  int local_50 [2];
  int local_48 [2];
  int local_40 [2];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  if (param_1 == 0) {
    local_38 = (int *)aws_logger_get();
    if ((local_38 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x1803), 1 < uVar2)) {
      (**(code **)*local_38)(local_38,2,0x1803,"AWS signing config is null");
    }
    uVar3 = FUN_0041fca4(0x1805);
    return uVar3;
  }
  if ((*(int *)(param_1 + 8) == 3) && (*(int *)(param_1 + 4) != 0)) {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x1803), 1 < uVar2)) {
      (**(code **)*local_14)
                (local_14,2,0x1803,"(id=%p) Event signing is only supported for Sigv4 yet",param_1);
    }
    uVar3 = FUN_0041fca4(0x1805);
    return uVar3;
  }
  if (((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 1)) &&
     (*(int *)(param_1 + 0x9c) == 0)) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x1803), 1 < uVar2)) {
      (**(code **)*local_18)
                (local_18,2,0x1803,
                 "(id=%p) Chunk/event signing config must contain explicit credentials",param_1);
    }
    uVar3 = FUN_0041fca4(0x1805);
    return uVar3;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x1803), 1 < uVar2)) {
      (**(code **)*local_34)
                (local_34,2,0x1803,"(id=%p) Signing config is missing a region identifier",param_1);
    }
    uVar3 = FUN_0041fca4(0x1805);
    return uVar3;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x1803), 1 < uVar2)) {
      (**(code **)*local_30)
                (local_30,2,0x1803,"(id=%p) Signing config is missing a service identifier",param_1)
      ;
    }
    uVar3 = FUN_0041fca4(0x1805);
    return uVar3;
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 == 2) {
    if ((*(int *)(param_1 + 0x9c) == 0) && (*(int *)(param_1 + 0xa0) == 0)) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x1803), 1 < uVar2)) {
        (**(code **)*local_1c)
                  (local_1c,2,0x1803,
                   "(id=%p) Sigv4 S3 Express signing config is missing a credentials provider or credentials"
                   ,param_1);
      }
      uVar3 = FUN_0041fca4(0x1805);
      return uVar3;
    }
    if ((*(int *)(param_1 + 0x9c) != 0) &&
       ((((iVar4 = aws_credentials_is_anonymous(*(undefined4 *)(param_1 + 0x9c)), iVar4 != 0 ||
          (aws_credentials_get_access_key_id(local_50,*(undefined4 *)(param_1 + 0x9c)),
          local_50[0] == 0)) ||
         (aws_credentials_get_secret_access_key(local_48,*(undefined4 *)(param_1 + 0x9c)),
         local_48[0] == 0)) ||
        (aws_credentials_get_session_token(local_40,*(undefined4 *)(param_1 + 0x9c)),
        local_40[0] == 0)))) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x1803), 1 < uVar2)) {
        (**(code **)*local_20)
                  (local_20,2,0x1803,
                   "(id=%p) Sigv4 S3 Express signing configured with invalid credentials",param_1);
      }
      uVar3 = FUN_0041fca4(0x1813);
      return uVar3;
    }
  }
  else {
    if (2 < uVar2) {
LAB_00420116:
      uVar3 = FUN_0041fca4(0x1805);
      return uVar3;
    }
    if (uVar2 == 0) {
      if ((*(int *)(param_1 + 0x9c) == 0) && (*(int *)(param_1 + 0xa0) == 0)) {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x1803), 1 < uVar2)) {
          (**(code **)*local_28)
                    (local_28,2,0x1803,
                     "(id=%p) Sigv4 signing config is missing a credentials provider or credentials"
                     ,param_1);
        }
        uVar3 = FUN_0041fca4(0x1805);
        return uVar3;
      }
      if (((*(int *)(param_1 + 0x9c) != 0) &&
          (cVar1 = aws_credentials_is_anonymous(*(undefined4 *)(param_1 + 0x9c)), cVar1 != '\x01'))
         && ((aws_credentials_get_access_key_id(local_60,*(undefined4 *)(param_1 + 0x9c)),
             local_60[0] == 0 ||
             (aws_credentials_get_secret_access_key(local_58,*(undefined4 *)(param_1 + 0x9c)),
             local_58[0] == 0)))) {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x1803), 1 < uVar2)) {
          (**(code **)*local_2c)
                    (local_2c,2,0x1803,"(id=%p) Sigv4 signing configured with invalid credentials",
                     param_1);
        }
        uVar3 = FUN_0041fca4(0x1813);
        return uVar3;
      }
    }
    else {
      if (uVar2 != 1) goto LAB_00420116;
      if ((*(int *)(param_1 + 0x9c) == 0) && (*(int *)(param_1 + 0xa0) == 0)) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x1803), 1 < uVar2)) {
          (**(code **)*local_24)
                    (local_24,2,0x1803,
                     "(id=%p) Sigv4 asymmetric signing config is missing a credentials provider or credentials"
                     ,param_1);
        }
        uVar3 = FUN_0041fca4(0x1805);
        return uVar3;
      }
    }
  }
  return 0;
}
