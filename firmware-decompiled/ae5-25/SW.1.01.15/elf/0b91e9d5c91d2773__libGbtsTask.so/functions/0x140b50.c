// 功能：实现 str_to_addr：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、strlen、str_to_int，使用字符串 "str_to_addr:str==NULL "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：str_to_addr
// 地址：0x140b50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void str_to_addr(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"str_to_addr:str==NULL\n");
      uVar7 = 0;
      goto LAB_00140b7c;
    }
  }
  else {
    if (((param_1 == (undefined4 *)0x0) && (iVar5 = ap_is_log_enable(), iVar5 != 0)) &&
       (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"str_to_addr:addr==NULL\n");
    }
    sVar4 = strlen(param_2);
    if (sVar4 == 0xc) {
      uVar3 = str_to_int(param_2,4);
      *(undefined2 *)((int)param_1 + 6) = uVar3;
      uVar2 = str_to_int(param_2 + 4,2);
      *(undefined1 *)(param_1 + 1) = uVar2;
      uVar7 = 1;
      uVar6 = str_to_int(param_2 + 6);
      *param_1 = uVar6;
      goto LAB_00140b7c;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"str_to_addr:str:%s invalid\n",param_2);
    }
  }
  uVar7 = 0;
LAB_00140b7c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
