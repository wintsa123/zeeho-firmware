// 功能：实现 CsrBtsdGenerateInfoUuid：处理相关业务逻辑；调用 memcpy、FUN_00192260、CsrPmemAlloc、FUN_00192408、__stack_chk_fail，操作全局量 LAB_00192d00，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtsdGenerateInfoUuid
// 地址：0x192cac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtsdGenerateInfoUuid(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_13c [188];
  undefined1 auStack_80 [64];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  pvVar1 = memcpy(auStack_13c,&local_c,0xbc);
  local_40 = *(undefined4 *)((int)pvVar1 + 0x54);
  local_3c = *(undefined4 *)((int)pvVar1 + 0x58);
  local_38 = *(undefined4 *)((int)pvVar1 + 0x5c);
  local_34 = *(undefined4 *)((int)pvVar1 + 0x60);
  local_2c = __stack_chk_guard;
  iVar2 = FUN_00192260(auStack_80);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = iVar2 + 4U & 0xffff;
    if (uVar3 == 0) {
      if (*param_1 != 0) {
        *param_1 = 0;
      }
      goto LAB_00192d00;
    }
  }
  iVar2 = CsrPmemAlloc(uVar3);
  *param_1 = iVar2;
  FUN_00192408(auStack_80);
LAB_00192d00:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
