// 功能：实现 default_setting_maxContactsSizePerItem：检查条件或比较数据并返回判断结果；调用 cJSON_GetObjectItem、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "maxContactsSizePerItem"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_maxContactsSizePerItem
// 地址：0x2bfde0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_maxContactsSizePerItem(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"maxContactsSizePerItem");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s item is null","maxContactsSizePerItem");
    }
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"default_setting_VendorSource:%d",
                          *(undefined4 *)(iVar2 + 0x14));
    }
    DAT_00478502 = (undefined2)*(uint *)(iVar2 + 0x14);
    uVar4 = *(uint *)(iVar2 + 0x14) & 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
