// 功能：实现 CsrBtSdcFindServiceClass128Uuid：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、CsrBtSdcGetTypeDescriptorInsideList、memcmp、CsrBtSdcGetUint16Value、__stack_chk_fail，操作全局量 LAB_0029042a、LAB_0029042c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdcFindServiceClass128Uuid
// 地址：0x2903a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcFindServiceClass128Uuid(uint param_1,int param_2,byte *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char local_3b;
  ushort local_3a;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar3 = CsrBtSdcGetAttribute(param_1,param_2,1,&local_3b,&local_38,&local_34);
  uVar1 = local_38;
  bVar2 = false;
  if (iVar3 != 0) {
    uVar4 = 0;
    local_30 = 0;
    if (local_38 != 0) {
      do {
        while( true ) {
          iVar3 = CsrBtSdcGetTypeDescriptorInsideList
                            (param_1,param_2,local_34,&local_3b,&local_38,&local_30);
          if (iVar3 == 0) goto LAB_0029042a;
          if (local_3b == '0') break;
          local_30 = local_30 + local_38;
          if (local_3b == '\x18') {
            if (local_38 == 0x10) {
              if (local_34 + 0x10U < param_1) {
                iVar3 = memcmp((void *)(local_34 + 1 + param_2),param_3,0x10);
                bVar2 = iVar3 == 0;
                goto LAB_0029042c;
              }
            }
            else {
              iVar3 = memcmp(&DAT_003203a0,param_3 + 4,0xc);
              if (iVar3 == 0) {
                iVar3 = local_34;
                if (local_38 != 2) {
                  iVar3 = local_34 + 2;
                }
                iVar3 = CsrBtSdcGetUint16Value(param_1,param_2,iVar3,&local_3a);
                if ((iVar3 != 0) &&
                   ((uint)local_3a ==
                    ((uint)param_3[1] << 0x10 | (uint)*param_3 << 0x18 | (uint)param_3[3] |
                    (uint)param_3[2] << 8))) {
                  bVar2 = true;
                  goto LAB_0029042c;
                }
              }
            }
            goto LAB_0029042a;
          }
          uVar4 = uVar4 + local_30;
          local_34 = local_30 + local_34;
          if (uVar1 <= uVar4) goto LAB_0029042a;
        }
        uVar4 = uVar4 + local_30;
        local_34 = local_30 + local_34;
      } while (uVar4 < uVar1);
    }
LAB_0029042a:
    bVar2 = false;
  }
LAB_0029042c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
