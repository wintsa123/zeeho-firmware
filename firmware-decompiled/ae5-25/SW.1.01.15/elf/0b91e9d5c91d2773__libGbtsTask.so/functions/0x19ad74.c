// 功能：实现 CsrBtCmEirExtractServicesFromRecord：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、CsrPmemAlloc、CsrBtSdcGetTypeDescriptorInsideList、memcmp、__stack_chk_fail，操作全局量 LAB_0019ae4e，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmEirExtractServicesFromRecord
// 地址：0x19ad74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirExtractServicesFromRecord(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *__s1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint local_70;
  uint local_64;
  uint local_60;
  int local_5c;
  char local_39;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;

  iVar11 = *(int *)(param_1 + 0x108);
  local_2c = __stack_chk_guard;
  if (param_3 != 0 && iVar11 != 0) {
    iVar2 = CsrBtSdcGetAttribute(param_2,param_3,1,&local_39,&local_34,&local_38);
    uVar1 = local_34;
    if (iVar2 != 0) {
      local_30 = 0;
      local_64 = 0;
      local_70 = 0;
      uVar3 = CsrPmemAlloc(local_34);
      *(undefined4 *)(iVar11 + 0x20) = uVar3;
      for (; local_70 < uVar1; local_70 = local_70 + local_30) {
        do {
          iVar2 = CsrBtSdcGetTypeDescriptorInsideList
                            (param_2,param_3,local_38,&local_39,&local_34,&local_30);
        } while (iVar2 == 0);
        if ((local_39 != '0') && (local_30 = local_30 + local_34, local_39 == '\x18')) {
          if (local_34 == 4) {
            if (*(short *)(local_38 + param_3 + 1) == 0) {
              local_5c = 2;
              local_34 = 2;
            }
            else {
              local_5c = 0;
            }
            local_60 = local_34;
          }
          else {
            local_60 = local_34 & 0xff;
            local_5c = 0;
          }
          if (*(char *)(iVar11 + 0x24) == '\0') {
            __s1 = (void *)(local_30 + param_3);
            uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x108) + 8);
            iVar2 = *(int *)(*(int *)(param_1 + 0x108) + 4);
            if (uVar4 != 0) {
              uVar7 = local_34 & 0xff;
              iVar6 = 0;
              do {
                uVar10 = (uint)CONCAT11(*(undefined1 *)(iVar2 + iVar6 + 1),
                                        *(undefined1 *)(iVar2 + iVar6));
                if (6 < uVar10) {
                  iVar9 = 6;
                  do {
                    uVar8 = (uint)*(byte *)(iVar2 + iVar9 + iVar6);
                    if ((uVar8 == local_60) &&
                       (iVar5 = memcmp(__s1,(void *)(iVar9 + iVar6 + iVar2),uVar7), iVar5 == 0))
                    goto LAB_0019ae4e;
                    iVar9 = iVar9 + uVar8 + 1;
                  } while (iVar9 < (int)uVar10);
                }
                iVar6 = iVar6 + uVar10;
              } while (iVar6 < (int)uVar4);
            }
            *(undefined1 *)(iVar11 + 0x24) = 1;
          }
LAB_0019ae4e:
          uVar7 = local_64 + 1 & 0xffff;
          *(undefined1 *)(*(int *)(iVar11 + 0x20) + local_64) = (undefined1)local_60;
          uVar4 = 0;
          if (local_34 != 0) {
            uVar4 = 0;
            do {
              iVar6 = (local_38 + local_5c) - uVar4;
              iVar2 = *(int *)(iVar11 + 0x20) + uVar4;
              uVar4 = uVar4 + 1;
              *(undefined1 *)(iVar2 + uVar7) = *(undefined1 *)(local_34 + param_3 + iVar6);
            } while (uVar4 < local_34);
            uVar4 = local_34 & 0xff;
          }
          local_64 = uVar4 + uVar7 & 0xffff;
        }
        local_38 = local_30 + local_38;
      }
      *(undefined2 *)(iVar11 + 0x1c) = (undefined2)local_64;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
