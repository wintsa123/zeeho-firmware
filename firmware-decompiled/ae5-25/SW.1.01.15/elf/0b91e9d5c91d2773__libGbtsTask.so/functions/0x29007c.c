// 功能：实现 CsrBtGetNumOfLanguageBaseAttributeId：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、CsrBtReturnSizeDescriptorValue、CsrBtSdcGetTypeDescriptorInsideList、__stack_chk_fail，操作全局量 LAB_00290114，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGetNumOfLanguageBaseAttributeId
// 地址：0x29007c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGetNumOfLanguageBaseAttributeId
               (undefined4 param_1,int param_2,int *param_3,short *param_4)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  char local_39;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  *param_4 = 0;
  iVar3 = CsrBtSdcGetAttribute(param_1,param_2,6,&local_39,&local_38,&local_34);
  uVar1 = local_38;
  bVar5 = false;
  if (iVar3 != 0) {
    if ((local_39 == '0') && (local_38 == 9)) {
      bVar5 = true;
      *param_4 = 1;
      *param_3 = local_34;
    }
    else {
      uVar4 = 0;
      local_30 = 0;
      iVar3 = CsrBtReturnSizeDescriptorValue(*(undefined1 *)(param_2 + local_34));
      *param_3 = iVar3 + local_34 + 1;
      if (uVar1 == 0) {
        sVar2 = *param_4;
      }
      else {
        do {
          iVar3 = CsrBtSdcGetTypeDescriptorInsideList
                            (param_1,param_2,local_34 + uVar4,&local_39,&local_38,&local_30);
          bVar5 = false;
          if (iVar3 == 0) goto LAB_00290114;
          sVar2 = *param_4 + 1;
          uVar4 = uVar4 + local_30 + local_38;
          *param_4 = sVar2;
        } while (uVar4 < uVar1);
      }
      bVar5 = sVar2 != 0;
    }
  }
LAB_00290114:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar5);
  }
  return;
}
