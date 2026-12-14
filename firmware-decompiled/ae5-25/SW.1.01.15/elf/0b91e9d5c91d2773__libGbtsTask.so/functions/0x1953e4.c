// 功能：实现 CsrBtSdGattDbAddServiceUuid：设置、写入或发送数据；调用 CsrCmnListSearch、CsrCmnListElementAddLast、__stack_chk_fail，操作全局量 DAT_00194925，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdGattDbAddServiceUuid
// 地址：0x1953e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbAddServiceUuid(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    puVar6 = (undefined4 *)(((param_3 - 1U & 0xff) + 1) * 0x11 + (int)param_2);
    do {
      iVar2 = CsrCmnListSearch(param_1 + 0x18,&DAT_00194925,param_2);
      if (iVar2 == 0) {
        iVar2 = CsrCmnListElementAddLast(param_1 + 0x18,0x1c);
        uVar5 = param_2[3];
        uVar3 = param_2[1];
        uVar7 = 1;
        uVar4 = param_2[2];
        *(undefined4 *)(iVar2 + 8) = *param_2;
        *(undefined4 *)(iVar2 + 0xc) = uVar3;
        *(undefined4 *)(iVar2 + 0x10) = uVar4;
        *(undefined4 *)(iVar2 + 0x14) = uVar5;
        *(undefined1 *)(iVar2 + 0x18) = *(undefined1 *)(param_2 + 4);
      }
      param_2 = (undefined4 *)((int)param_2 + 0x11);
    } while (param_2 != puVar6);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
