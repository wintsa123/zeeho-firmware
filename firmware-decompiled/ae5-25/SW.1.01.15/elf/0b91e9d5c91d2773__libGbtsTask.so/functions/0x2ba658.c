// 功能：实现 bdaddr_to_hex：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、addr_to_str、strlen，使用字符串 "hex_str:addr==NULL "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：bdaddr_to_hex
// 地址：0x2ba658
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bdaddr_to_hex(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  size_t sVar3;
  char local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (((param_2 == (undefined1 *)0x0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
     (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"hex_str:addr==NULL\n");
  }
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  iVar2 = addr_to_str(local_2c,param_1);
  if (iVar2 != 0) {
    sVar3 = strlen(local_2c);
    if (sVar3 == 0xc) {
      uVar1 = str_to_int(local_2c,2);
      *param_2 = uVar1;
      uVar1 = str_to_int(local_2c + 2,2);
      param_2[1] = uVar1;
      uVar1 = str_to_int(&local_28,2);
      param_2[2] = uVar1;
      uVar1 = str_to_int((int)&local_28 + 2,2);
      param_2[3] = uVar1;
      uVar1 = str_to_int(&local_24,2);
      param_2[4] = uVar1;
      uVar1 = str_to_int((int)&local_24 + 2,2);
      param_2[5] = uVar1;
      goto LAB_002ba6a0;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      iVar2 = 0;
      __android_log_print(6,&DAT_002fd634,"str_to_hex:str:%s invalid",local_2c);
      goto LAB_002ba6a0;
    }
  }
  iVar2 = 0;
LAB_002ba6a0:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
