// 功能：实现 CsrBtUtilSdrGetAttributePointer：查询、读取或获取所需数据；调用 CsrBtUtilBllGetDataPointerEx、CsrBtUtilSdrGetServiceUuidType、CsrBtUtilSdrGetNofAttributes、__stack_chk_fail，操作全局量 LAB_0028d03e、LAB_0028d042，根据条件分支处理，包含循环遍历。
// 名称：CsrBtUtilSdrGetAttributePointer
// 地址：0x28d000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetAttributePointer
               (undefined4 param_1,undefined4 param_2,uint param_3,ushort *param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short local_2e;
  undefined1 auStack_2c [2];
  short local_2a;
  uint local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  iVar1 = CsrBtUtilBllGetDataPointerEx(param_1,param_2,auStack_2c);
  if ((iVar1 != 0) &&
     (iVar2 = CsrBtUtilSdrGetServiceUuidType(param_1,param_2,&local_2a), iVar2 == 1)) {
    if (local_2a == 2) {
      *param_4 = 0x1a;
    }
    else {
      if (local_2a != 4) goto LAB_0028d03e;
      *param_4 = 0x26;
    }
    iVar2 = CsrBtUtilSdrGetNofAttributes(param_1,param_2,&local_28);
    if (((iVar2 == 1) && (param_3 < local_28)) &&
       (iVar2 = CsrBtUtilSdrGetServiceUuidType(param_1,param_2,&local_2e), iVar2 == 1)) {
      if (local_2e == 2) {
        iVar2 = 0x1a;
      }
      else {
        if (local_2e != 4) goto LAB_0028d03e;
        iVar2 = 0x26;
      }
      psVar3 = (short *)(iVar2 + iVar1);
      if (param_3 != 0) {
        uVar5 = (uint)*param_4;
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          uVar6 = uVar5 + (ushort)(*psVar3 + 2);
          psVar3 = (short *)((int)psVar3 + (uint)(ushort)(*psVar3 + 2));
          uVar5 = uVar6 & 0xffff;
          *param_4 = (ushort)uVar6;
        } while (uVar4 != param_3);
      }
      goto LAB_0028d042;
    }
  }
LAB_0028d03e:
  *param_4 = 0;
LAB_0028d042:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
