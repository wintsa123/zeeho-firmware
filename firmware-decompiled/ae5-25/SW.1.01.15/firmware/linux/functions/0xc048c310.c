// 功能：功能未能确认；可见对 software_udf、migrate_page_move_mapping 的调用。
// 名称：migrate_page
// 地址：0xc048c310
// 组件：Linux
// 反编译器：Ghidra 12.2

int migrate_page(undefined4 param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;

  if (*param_3 << 0x12 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048c344);
    (*pcVar1)();
  }
  iVar2 = migrate_page_move_mapping();
  if (iVar2 == 0) {
    migrate_page_copy(param_2,param_3);
    return 0;
  }
  return iVar2;
}
