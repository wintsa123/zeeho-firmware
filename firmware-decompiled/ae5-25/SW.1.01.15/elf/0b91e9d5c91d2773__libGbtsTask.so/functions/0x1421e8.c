// 功能：实现 CsrBtSppAppStartDeactivateExt：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、memcmp、sprintf，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppStartDeactivateExt
// 地址：0x1421e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppStartDeactivateExt(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  char *param0;
  char *pcVar10;
  void *__s1;
  byte *pbVar11;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30 [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppAppStartDeactivateExt");
    }
    iVar4 = 0;
    puVar9 = sppAppInstData;
    do {
      iVar5 = ap_is_log_enable();
      if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
        iVar5 = *(int *)puVar9;
        cVar1 = *(char *)(iVar5 + 0x19);
      }
      else {
        __android_log_print(4,&DAT_002fd634,
                            "CsrBtSppAppStartDeactivateExt index:%d queueId:%d handle:%d ",iVar4,
                            *(undefined2 *)(*(int *)puVar9 + 0x14),
                            *(undefined2 *)(*(int *)puVar9 + 0x12));
        iVar5 = *(int *)puVar9;
        cVar1 = *(char *)(iVar5 + 0x19);
      }
      if (cVar1 == '\x01') {
        __s1 = (void *)(iVar5 + 0x42);
        iVar6 = memcmp(__s1,param_1,0x10);
        if (iVar6 == 0) {
          pbVar11 = (byte *)((int)param_1 + -1);
          local_30[0] = 0;
          local_60 = 0;
          local_5c = 0;
          local_58 = 0;
          local_54 = 0;
          local_50 = 0;
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          param0 = (char *)&local_60;
          do {
            pbVar11 = pbVar11 + 1;
            pcVar10 = param0 + 3;
            sprintf(param0,"%02X ",(uint)*pbVar11);
            param0 = pcVar10;
          } while (pcVar10 != (char *)local_30);
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,
                                "CsrBtSppAppStartDeactivateExt index:%d queueId:%d handle:%d uuid:%s"
                                ,iVar4,*(undefined2 *)(iVar5 + 0x14),*(undefined2 *)(iVar5 + 0x12),
                                &local_60);
          }
          DAT_0046db92 = *param_1;
          DAT_0046db96 = param_1[1];
          DAT_0046db9a = param_1[2];
          DAT_0046db9e = param_1[3];
          *(undefined1 *)(iVar5 + 0x18) = 1;
          *(undefined1 *)(iVar5 + 0x19) = 0;
          if ((*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') &&
             (ap_rfcomm_unreg_callback != (code *)0x0)) {
            (*ap_rfcomm_unreg_callback)(__s1);
          }
          memset(__s1,0,0x10);
          puVar7 = (undefined2 *)CsrPmemAlloc(4);
          uVar2 = *(undefined2 *)(iVar5 + 0x12);
          uVar3 = *(undefined2 *)(iVar5 + 0x14);
          *puVar7 = 2;
          puVar7[1] = uVar2;
          CsrSchedMessagePut(uVar3,0x10b,puVar7);
          uVar8 = 1;
          goto LAB_0014232e;
        }
      }
      puVar9 = (undefined1 *)((int)puVar9 + 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  uVar8 = 0;
LAB_0014232e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
