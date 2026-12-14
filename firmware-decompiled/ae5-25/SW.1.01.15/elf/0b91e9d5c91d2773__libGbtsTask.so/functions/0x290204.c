// 功能：实现 CsrBtSdcFindServiceClassUuid：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、CsrBtSdcGetTypeDescriptorInsideList、CsrBtSdcGetUint16Value、__stack_chk_fail，操作全局量 LAB_0029029c、LAB_0029028c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdcFindServiceClassUuid
// 地址：0x290204
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcFindServiceClassUuid(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char local_3b;
  ushort local_3a;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = CsrBtSdcGetAttribute(param_1,param_2,1,&local_3b,&local_38,&local_34);
  uVar1 = local_38;
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar4 = 0;
    local_30 = 0;
    if (local_38 != 0) {
      do {
        while( true ) {
          iVar2 = CsrBtSdcGetTypeDescriptorInsideList
                            (param_1,param_2,local_34,&local_3b,&local_38,&local_30);
          uVar3 = 0;
          if (iVar2 == 0) goto LAB_0029029c;
          if (local_3b != '0') break;
LAB_0029028c:
          uVar4 = uVar4 + local_30;
          local_34 = local_34 + local_30;
          if (uVar1 <= uVar4) goto LAB_0029029a;
        }
        local_30 = local_30 + local_38;
        if (local_3b == '\x18') {
          iVar2 = local_34;
          if (local_38 != 2) {
            iVar2 = local_34 + 2;
          }
          iVar2 = CsrBtSdcGetUint16Value(param_1,param_2,iVar2,&local_3a);
          if ((iVar2 == 0) || (local_3a != param_3)) goto LAB_0029028c;
          uVar3 = 1;
          goto LAB_0029029c;
        }
        uVar4 = uVar4 + local_30;
        local_34 = local_34 + local_30;
      } while (uVar4 < uVar1);
    }
LAB_0029029a:
    uVar3 = 0;
  }
LAB_0029029c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
