// 功能：实现 cJSON_CreateString：初始化、分配或创建对象并建立所需关联；调用 FUN_002bc0b0、FUN_002bc208、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：cJSON_CreateString
// 地址：0x2bdfd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateString(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_002bc0b0();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 4;
    uVar3 = FUN_002bc208(param_1);
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
