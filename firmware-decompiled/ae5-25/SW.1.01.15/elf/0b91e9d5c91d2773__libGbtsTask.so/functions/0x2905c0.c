// 功能：实现 CsrBtSdcGetExtendedRfcommServerChannel：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、__stack_chk_fail、CsrBtSdcGetTypeDescriptorInsideList、CsrBtSdcGetUint8Value、CsrBtSdcGetUint16Value，操作全局量 LAB_00290654、LAB_00290658，根据条件分支处理。
// 名称：CsrBtSdcGetExtendedRfcommServerChannel
// 地址：0x2905c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetExtendedRfcommServerChannel(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  char local_3c;
  undefined1 local_3b;
  short local_3a;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_3b = 0xff;
  local_2c = __stack_chk_guard;
  iVar4 = CsrBtSdcGetAttribute(param_1,param_2,0xd,&local_3c,&local_38,&local_34);
  uVar2 = local_38;
  if (iVar4 == 0) {
LAB_00290654:
    uVar3 = local_3b;
LAB_00290658:
    if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
    return;
  }
  uVar5 = 0;
  local_30 = 0;
  if (local_38 == 0) goto LAB_00290654;
  bVar1 = false;
LAB_00290616:
  iVar4 = CsrBtSdcGetTypeDescriptorInsideList
                    (param_1,param_2,local_34,&local_3c,&local_38,&local_30);
  if (iVar4 == 0) goto LAB_00290654;
  if (local_3c == '0') {
LAB_0029063a:
    if (!bVar1) goto LAB_00290646;
    if (local_3c != '\b') goto LAB_00290644;
LAB_0029068e:
    if (local_38 == 1) {
      iVar4 = CsrBtSdcGetUint8Value(param_1,param_2,local_34,&local_3b);
      if (iVar4 == 0) {
        uVar3 = 0xff;
        goto LAB_00290658;
      }
      goto LAB_00290654;
    }
  }
  else {
    local_30 = local_30 + local_38;
    if (local_3c != '\x18') goto LAB_0029063a;
    iVar4 = local_34;
    if (local_38 != 2) {
      iVar4 = local_34 + 2;
    }
    iVar4 = CsrBtSdcGetUint16Value(param_1,param_2,iVar4,&local_3a);
    if ((iVar4 == 0) || (local_3a != 3)) goto LAB_0029063a;
    if (local_3c == '\b') goto LAB_0029068e;
  }
LAB_00290644:
  bVar1 = true;
LAB_00290646:
  uVar5 = uVar5 + local_30;
  local_34 = local_30 + local_34;
  if (uVar2 <= uVar5) goto LAB_00290654;
  goto LAB_00290616;
}
