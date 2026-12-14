// 功能：实现 dov_send_cmd：设置、写入或发送数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "PFC_DOV"，根据条件分支处理，包含循环遍历。
// 名称：dov_send_cmd
// 地址：0x106a8
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

int dov_send_cmd(undefined2 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = IPC_FunctionCall(0x17,param_1,0xe,param_4,param_4);
  if (iVar1 == 0) {
    if (param_1[6] == 0) {
      puVar3 = param_1 + 1;
      for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
        *(undefined1 *)(param_2 + iVar2) = *(undefined1 *)puVar3;
        puVar3 = (undefined2 *)((int)puVar3 + 1);
      }
    }
    else {
      __android_log_print(6,"PFC_DOV","get dov failed\n");
    }
  }
  else {
    __android_log_print(6,"PFC_DOV","dov send cmd failed, ret=%d\n",*param_1);
  }
  return iVar1;
}
