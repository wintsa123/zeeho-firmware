// 功能：实现 mtd_data_read_and_compare：检查条件或比较数据并返回判断结果；调用 BT_GL_Malloc、logsystem_get_level、printf、memset、lseek64，使用字符串 "[Bt_Stack][BT_PFC]%s [%s %d] Error: malloc f…"，并访问全局量 DAT_000230d0，根据条件分支处理。
// 名称：mtd_data_read_and_compare
// 地址：0x10d20
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

undefined4
mtd_data_read_and_compare
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,size_t param_5,
          void *param_6)

{
  void *__s;
  uint uVar1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;
  __off64_t _Var5;

  __s = (void *)BT_GL_Malloc(param_5);
  if (__s == (void *)0x0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_PFC]%s [%s %d]  Error: malloc failed size = %d\n","bt_pfc.c",
             "mtd_data_read_and_compare",0x70,param_5);
    }
  }
  else {
    memset(__s,0,param_5);
    iVar4 = 0;
    _Var5 = lseek64(param_1,CONCAT44(param_4,param_3),0);
    if (_Var5 < 0) {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        piVar2 = __errno_location();
        printf("[Bt_Stack][BT_PFC]Error: lseek failed errno = %d\n",*piVar2);
      }
    }
    else {
      for (; iVar4 < (int)param_5; iVar4 = iVar4 + sVar3) {
        sVar3 = read(param_1,(void *)((int)__s + iVar4),param_5 - iVar4);
        if (sVar3 < 0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            printf("[Bt_Stack][BT_PFC]%s [%s:%d] Error: read %s failed\n","bt_pfc.c",
                   "mtd_data_read_and_compare",0x7e,DAT_000230d0);
          }
          goto LAB_00010d8c;
        }
      }
      iVar4 = memcmp(__s,param_6,param_5);
      if (iVar4 == 0) {
        BT_GL_Free(__s);
        return 0;
      }
    }
LAB_00010d8c:
    BT_GL_Free(__s);
  }
  return 0xffffffff;
}
