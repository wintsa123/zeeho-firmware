// 功能：实现 local_str_to_BTAddr_t：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、str_to_int、__stack_chk_fail，使用字符串 "goc-ipc"，并访问全局量 LAB_00018a3e，根据条件分支处理。
// 名称：local_str_to_BTAddr_t
// 地址：0x189e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* local_str_to_BTAddr_t(char*, BTAddr_*) */

void local_str_to_BTAddr_t(char *param_1,BTAddr_ *param_2)

{
  int iVar1;
  BTAddr_ BVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if (param_2 == (BTAddr_ *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str_to_RawAddress :addr==NULL\n");
      uVar4 = 0;
      goto LAB_00018a3e;
    }
  }
  else {
    if (param_1 != (char *)0x0) {
      BVar2 = (BTAddr_)str_to_int(param_1,2);
      *param_2 = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 2,2);
      param_2[1] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 4,2);
      param_2[2] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 6,2);
      param_2[3] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 8,2);
      param_2[4] = BVar2;
      uVar4 = 1;
      BVar2 = (BTAddr_)str_to_int(param_1 + 10,2);
      param_2[5] = BVar2;
      goto LAB_00018a3e;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str_to_RawAddress str:addr==NULL\n");
      uVar4 = 0;
      goto LAB_00018a3e;
    }
  }
  uVar4 = 0;
LAB_00018a3e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
