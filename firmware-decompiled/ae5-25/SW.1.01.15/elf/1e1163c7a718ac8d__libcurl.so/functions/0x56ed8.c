// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strequal、FUN_00055e3c，操作全局量 DAT_00076d38、DAT_00076d34，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056ed8
// 地址：0x56ed8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00056ed8(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_3 != (undefined4 *)0x0) {
    *param_3 = &DAT_00076d38;
  }
  if (DAT_00076d34 == (int *)&DAT_00074dbc) {
    if (DAT_00076d38 != (int *)0x0) {
      iVar1 = 0;
      piVar3 = DAT_00076d38;
      do {
        if ((*piVar3 == param_1) ||
           ((param_2 != 0 &&
            (iVar2 = curl_strequal(piVar3[1],param_2,*piVar3,piVar3,param_4), iVar2 != 0)))) {
          if (DAT_00076d34 != (int *)&DAT_00074dbc) {
            return false;
          }
          if ((&DAT_00076d38)[iVar1] != (int *)0x0) {
            DAT_00076d34 = (&DAT_00076d38)[iVar1];
            return false;
          }
          if (DAT_00076d38 == (int *)0x0) {
            return false;
          }
          FUN_00055e3c();
          return false;
        }
        iVar1 = iVar1 + 1;
        piVar3 = (&DAT_00076d38)[iVar1];
      } while (piVar3 != (int *)0x0);
    }
  }
  else {
    if (*DAT_00076d34 == param_1) {
      return false;
    }
    if (param_2 != 0) {
      iVar1 = curl_strequal(param_2,DAT_00076d34[1],DAT_00076d34,*DAT_00076d34,param_4);
      return iVar1 == 0;
    }
  }
  return true;
}
