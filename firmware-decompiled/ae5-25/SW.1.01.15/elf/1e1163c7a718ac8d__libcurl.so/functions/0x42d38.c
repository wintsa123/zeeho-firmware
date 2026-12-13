// 功能：功能未能确认；检查条件 param_1[2] == 0。
// 名称：curl_share_cleanup
// 地址：0x42d38
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_share_cleanup(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  if ((param_1 == (int *)0x0) || (*param_1 != 0x7e117a1e)) {
    return 3;
  }
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])(0,1,2,param_1[5]);
  }
  if (param_1[2] == 0) {
    FUN_0001d608(param_1 + 6);
    FUN_0001d1fc(param_1 + 6);
    FUN_0002b574(param_1 + 0x11);
    FUN_000202b0(param_1[0x17]);
    FUN_0002cb0c(param_1 + 0x18);
    iVar2 = param_1[0x19];
    if (iVar2 != 0) {
      if (param_1[0x1a] != 0) {
        uVar3 = 0;
        do {
          FUN_00056728(uVar3 * 100 + iVar2);
          uVar3 = uVar3 + 1;
          iVar2 = param_1[0x19];
        } while (uVar3 < (uint)param_1[0x1a]);
      }
      (*DAT_00075874)();
    }
    if ((code *)param_1[4] != (code *)0x0) {
      (*(code *)param_1[4])(0,1,param_1[5]);
    }
    pcVar1 = DAT_00075874;
    *param_1 = 0;
    (*pcVar1)(param_1);
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
    if ((code *)param_1[4] != (code *)0x0) {
      (*(code *)param_1[4])(0,1,param_1[5]);
      return 2;
    }
  }
  return uVar4;
}
