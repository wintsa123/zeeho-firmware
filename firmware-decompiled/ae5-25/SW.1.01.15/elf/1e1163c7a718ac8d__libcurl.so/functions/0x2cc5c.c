// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、FUN_0002c138、curl_strnequal、FUN_00046dd0、FUN_0002cb5c，使用字符串 "max-age="，并访问全局量 LAB_0002ccfc，根据条件分支处理。
// 名称：FUN_0002cc5c
// 地址：0x2cc5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cc5c(undefined4 param_1,undefined4 param_2,char *param_3)

{
  time_t tVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_3c;
  undefined8 local_38;

  local_38 = 0;
  tVar1 = time((time_t *)0x0);
  iVar2 = FUN_0002c138(param_2);
  if (iVar2 != 0) {
    return 0;
  }
  cVar4 = *param_3;
  bVar6 = false;
  cVar5 = '\0';
  do {
    if (cVar4 != '\0') goto LAB_0002ccfc;
    do {
      iVar2 = curl_strnequal("max-age=",param_3,8);
      if (iVar2 != 0) {
        if (bVar6) {
          return 0x2b;
        }
        cVar4 = param_3[8];
        param_3 = param_3 + 8;
        bVar6 = false;
        goto joined_r0x0002cd1a;
      }
      iVar2 = curl_strnequal("includesubdomains",param_3,0x11);
      if (iVar2 == 0) {
        cVar4 = *param_3;
        if (cVar4 != '\0' && cVar4 != ';') {
          do {
            param_3 = param_3 + 1;
            cVar4 = *param_3;
          } while (cVar4 != '\0' && cVar4 != ';');
        }
      }
      else {
        if (cVar5 != '\0') {
          return 0x2b;
        }
        cVar4 = param_3[0x11];
        cVar5 = '\x01';
        param_3 = param_3 + 0x11;
      }
      while( true ) {
        if (cVar4 == '\0') goto LAB_0002cd70;
LAB_0002cce4:
        if (cVar4 != '\t' && cVar4 != ' ') break;
        param_3 = param_3 + 1;
        cVar4 = *param_3;
      }
      if (cVar4 == ';') {
        param_3 = param_3 + 1;
      }
      cVar4 = *param_3;
      if (cVar4 == '\0') goto LAB_0002cd70;
LAB_0002ccfc:
    } while (cVar4 != '\t' && cVar4 != ' ');
    cVar4 = param_3[1];
    param_3 = param_3 + 1;
  } while( true );
joined_r0x0002cd1a:
  if (cVar4 == '\0') {
LAB_0002cd3c:
    iVar2 = FUN_00046dd0(param_3,&local_3c,10,&local_38);
    if (iVar2 == 1) {
      local_38 = 0x7fffffffffffffff;
    }
    else if (iVar2 != 0) {
      return 0x2b;
    }
    param_3 = local_3c;
    if (bVar6) {
      if (*local_3c != '\"') {
        return 0x2b;
      }
      param_3 = local_3c + 1;
    }
    cVar4 = *param_3;
    bVar6 = true;
    if (cVar4 != '\0') goto LAB_0002cce4;
LAB_0002cd70:
    if (!bVar6) {
      return 0x2b;
    }
    if ((uint)local_38 == 0 && local_38._4_4_ == 0) {
      iVar2 = FUN_0002cb5c(param_1,param_2,0);
      if (iVar2 != 0) {
        FUN_00035148(param_1,iVar2,0);
        (*DAT_00075874)(*(undefined4 *)(iVar2 + 0xc));
        (*DAT_00075874)(iVar2);
      }
      return 0;
    }
    uVar8 = 0x7fffffffffffffff;
    uVar7 = VectorShiftRight(CONCAT44(tVar1,tVar1),0x20);
    uVar9 = VectorSub(0x7fffffffffffffff,uVar7,8);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    bVar6 = (uint)uVar9 < (uint)local_38;
    if ((int)((iVar2 - local_38._4_4_) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar2,local_38._4_4_) != SBORROW4(iVar2 - local_38._4_4_,(uint)bVar6))) {
      uVar8 = VectorAdd(local_38,uVar7,8);
    }
    local_38 = uVar8;
    iVar2 = FUN_0002cb5c(param_1,param_2,0);
    if (iVar2 == 0) {
      uVar3 = FUN_0002c9d8(param_1,param_2,cVar5,0,(uint)local_38,local_38._4_4_);
      return uVar3;
    }
    *(char *)(iVar2 + 0x10) = cVar5;
    *(uint *)(iVar2 + 0x18) = (uint)local_38;
    *(int *)(iVar2 + 0x1c) = local_38._4_4_;
    return 0;
  }
  if (cVar4 != '\t' && cVar4 != ' ') {
    bVar6 = false;
    if (cVar4 == '\"') {
      param_3 = param_3 + 1;
      bVar6 = true;
    }
    goto LAB_0002cd3c;
  }
  param_3 = param_3 + 1;
  cVar4 = *param_3;
  goto joined_r0x0002cd1a;
}
