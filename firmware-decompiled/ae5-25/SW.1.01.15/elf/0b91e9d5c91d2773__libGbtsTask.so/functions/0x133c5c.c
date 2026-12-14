// 功能：实现 gap_get_local_address：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "gocgap"，根据条件分支处理。
// 名称：gap_get_local_address
// 地址：0x133c5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_get_local_address(void)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (gapAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"gocgap","%s stack not start","gap_get_local_address");
    }
    puVar2 = &defGlobalLocalBdAddr;
  }
  else {
    puVar2 = (undefined8 *)(gapAppInstData + 0x98);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
