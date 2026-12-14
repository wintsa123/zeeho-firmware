// 功能：实现 cJSON_Parse：解析输入并执行相应处理流程；调用 block、FUN_002bc0b0、FUN_002bc8c0、cJSON_Delete、__stack_chk_fail，操作全局量 DAT_004863d8，根据条件分支处理，包含循环遍历。
// 名称：cJSON_Parse
// 地址：0x2bd8e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002bd898) */
/* WARNING: Removing unreachable block (ram,0x002bd8ac) */
/* WARNING: Removing unreachable block (ram,0x002bd8b0) */
/* WARNING: Removing unreachable block (ram,0x002bd8a4) */
/* WARNING: Removing unreachable block (ram,0x002bd8a8) */
/* WARNING: Removing unreachable block (ram,0x002bd886) */
/* WARNING: Removing unreachable block (ram,0x002bd90a) */

void cJSON_Parse(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = FUN_002bc0b0();
  DAT_004863d8 = 0;
  if (iVar3 != 0) {
    if (param_1 != (byte *)0x0) {
      bVar1 = *param_1;
      while ((bVar1 - 1 < 0x20 && (param_1 = param_1 + 1, param_1 != (byte *)0x0))) {
        bVar1 = *param_1;
      }
    }
    iVar4 = FUN_002bc8c0(iVar3,param_1);
    if (iVar4 == 0) {
      cJSON_Delete(iVar3);
      iVar3 = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
