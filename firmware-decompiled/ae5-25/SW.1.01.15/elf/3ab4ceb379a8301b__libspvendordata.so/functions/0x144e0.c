// 功能：实现 rwflow_find_last_update_page：设置、写入或发送数据；调用 malloc、rwflow_align2page、FUN_00014bbc、FUN_00014960、memset，使用字符串 "%s [%s %d] Error: lseek failed errno = %d"，并访问全局量 LAB_000145ca，根据条件分支处理。
// 名称：rwflow_find_last_update_page
// 地址：0x144e0
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int rwflow_find_last_update_page(int *param_1,uint param_2,uint param_3,code *param_4)

{
  void *__s;
  uint uVar1;
  int *piVar2;
  ssize_t sVar3;
  int extraout_r1;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  __off64_t _Var11;
  undefined4 uVar12;
  uint local_3c;

  if (((param_1 != (int *)0x0) &&
      (uVar8 = param_1[3], (int)((ulonglong)uVar8 * (ulonglong)param_2 >> 0x20) == 0)) &&
     (__s = malloc(param_3), __s != (void *)0x0)) {
    param_2 = param_2 * uVar8;
    uVar8 = rwflow_align2page(param_1[2],param_3);
    uVar1 = param_1[3];
    if (uVar8 <= uVar1) {
      FUN_00014bbc(uVar1,uVar8);
      local_3c = (uVar1 - uVar8) - extraout_r1;
      uVar1 = FUN_00014960(local_3c,uVar8);
      uVar5 = param_1[0xb];
      if ((uVar5 != 0) && (uVar5 < uVar1)) {
        local_3c = uVar8 * uVar5;
        uVar1 = uVar5;
      }
      memset(__s,0,param_3);
      uVar10 = 0;
      uVar5 = 0;
      uVar9 = uVar1;
      while (uVar5 <= ~param_2) {
        _Var11 = lseek64(param_1[1],(ulonglong)(uVar5 + param_2),0);
        if (_Var11 < 0) {
          piVar2 = __errno_location();
          pcVar4 = "%s [%s %d]  Error: lseek failed errno = %d";
          iVar6 = *piVar2;
          uVar12 = 0xbe;
LAB_000145ca:
          __android_log_print(6,"RWFLOW",pcVar4,"rwflow.c","rwflow_find_last_update_page",uVar12,
                              iVar6);
          goto LAB_0001458c;
        }
        for (uVar7 = 0; uVar7 < param_3; uVar7 = uVar7 + sVar3) {
          sVar3 = read(param_1[1],(void *)((int)__s + uVar7),param_3 - uVar7);
          if (sVar3 < 0) {
            iVar6 = *param_1;
            uVar12 = 0xc5;
            pcVar4 = "%s [%s:%d] Error: read %s failed";
            goto LAB_000145ca;
          }
        }
        iVar6 = (*param_4)(__s);
        if (iVar6 == 0) {
          if (uVar9 - uVar10 == 1) {
            uVar5 = uVar8 * uVar10;
            goto LAB_00014646;
          }
          if (uVar5 == 0) goto LAB_0001458c;
          uVar7 = uVar10 + uVar9 >> 1;
          uVar5 = uVar7 * uVar8;
          uVar1 = uVar9;
        }
        else {
          if ((uVar9 < uVar1) && (uVar1 - uVar9 == 1)) {
LAB_00014646:
            free(__s);
            if (~param_2 < uVar5) {
              return -1;
            }
            return param_2 + uVar5;
          }
          if (uVar5 == 0) {
            uVar7 = uVar1;
            uVar5 = local_3c;
          }
          else {
            if (local_3c == uVar5) goto LAB_00014646;
            uVar7 = uVar1 + uVar9 >> 1;
            uVar5 = uVar7 * uVar8;
            uVar10 = uVar9;
          }
        }
        uVar9 = uVar7;
      }
      __android_log_print(6,"RWFLOW","%s [%s %d]  Error: seek pos invalid s = %d offset = %d",
                          "rwflow.c","rwflow_find_last_update_page",0xb9,param_2,uVar5);
    }
LAB_0001458c:
    free(__s);
  }
  return -1;
}
