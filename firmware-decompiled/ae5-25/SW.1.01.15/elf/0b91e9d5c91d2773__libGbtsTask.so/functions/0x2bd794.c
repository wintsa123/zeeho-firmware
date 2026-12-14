// 功能：实现 cJSON_Delete：清理、释放相关资源或注销对象；调用 __stack_chk_fail，操作全局量 LAB_002bd7c6、DAT_004784f0，根据条件分支处理，包含循环遍历。
// 名称：cJSON_Delete
// 地址：0x2bd794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_Delete(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  do {
    if (param_1 == (int *)0x0) {
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar2 = param_1[3];
    iVar3 = *param_1;
    if (-1 < iVar2 << 0x17) {
      if (param_1[2] != 0) {
        cJSON_Delete();
        iVar2 = param_1[3];
        if (iVar2 << 0x17 < 0) goto LAB_002bd7c6;
      }
      if (param_1[4] != 0) {
        (*DAT_004784f0)();
        iVar2 = param_1[3];
      }
    }
LAB_002bd7c6:
    if ((-1 < iVar2 << 0x16) && (param_1[8] != 0)) {
      (*DAT_004784f0)();
    }
    (*DAT_004784f0)(param_1);
    param_1 = (int *)iVar3;
  } while( true );
}
