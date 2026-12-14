// 功能：实现 sqlite3_create_function_v2：初始化、分配或创建对象并建立所需关联；调用 sqlite3_mutex_enter、FUN_00034f14、FUN_00027830、FUN_0001d698、FUN_0001cfe0，操作全局量 LAB_00035122、LAB_00035168，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_create_function_v2
// 地址：0x350c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_create_function_v2
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,code *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_r1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_9 == (code *)0x0) {
    uVar2 = FUN_00034f14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
LAB_00035122:
    if (*(char *)(param_1 + 0x45) != '\0' || uVar2 == 0xc0a) {
LAB_00035168:
      uVar2 = FUN_00027830(param_1);
      goto LAB_0003513e;
    }
  }
  else {
    piVar1 = (int *)FUN_0001d698(param_1,extraout_r1,0xc,0);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = (int)param_9;
      piVar1[2] = param_5;
      uVar2 = FUN_00034f14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1);
      if (*piVar1 == 0) {
        (*param_9)(param_5);
        FUN_0001cfe0(param_1,piVar1);
      }
      goto LAB_00035122;
    }
    uVar2 = 1;
    (*param_9)(param_5);
    if (*(char *)(param_1 + 0x45) != '\0') goto LAB_00035168;
  }
  uVar2 = uVar2 & *(uint *)(param_1 + 0x38);
LAB_0003513e:
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar2;
}
