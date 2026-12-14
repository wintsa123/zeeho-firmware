// 功能：实现 CsrMblkDiscardTail：处理相关业务逻辑；调用 CsrMblkDestruct、__stack_chk_fail，操作全局量 LAB_002b5054，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkDiscardTail
// 地址：0x2b4fe8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDiscardTail(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort local_26;
  int local_24;

  puVar3 = (undefined4 *)*param_1;
  local_24 = __stack_chk_guard;
  if (puVar3 == (undefined4 *)0x0) {
    param_2 = 0;
  }
  else {
    uVar5 = param_2;
    do {
      local_26 = (ushort)uVar5;
      puVar4 = puVar3;
      puVar1 = (undefined4 *)*puVar3;
      if ((undefined4 *)*puVar3 == (undefined4 *)0x0) {
        puVar4 = param_1;
      }
      else {
        while( true ) {
          puVar3 = puVar1;
          if ((undefined4 *)*puVar3 == (undefined4 *)0x0) break;
          puVar4 = puVar3;
          puVar1 = (undefined4 *)*puVar3;
        }
      }
      iVar2 = (**(code **)(puVar3[1] + 8))(puVar3,0,&local_26);
      if (iVar2 == 0) {
        CsrMblkDestruct(puVar3);
        *puVar4 = 0;
      }
      uVar5 = uVar5 - local_26 & 0xffff;
      if (uVar5 == 0) goto LAB_002b5054;
      puVar3 = (undefined4 *)*param_1;
    } while (puVar3 != (undefined4 *)0x0);
    param_2 = param_2 - uVar5 & 0xffff;
  }
LAB_002b5054:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return;
}
