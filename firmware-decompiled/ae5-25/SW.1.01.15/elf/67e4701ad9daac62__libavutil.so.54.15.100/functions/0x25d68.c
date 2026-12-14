// 功能：实现 av_opt_find2：查询、读取或获取所需数据；调用 av_opt_next、strcmp、av_opt_child_next、av_opt_child_class_next，操作全局量 LAB_00025e5a、LAB_00025dcc，根据条件分支处理，包含循环遍历。
// 名称：av_opt_find2
// 地址：0x25d68
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 *
av_opt_find2(int *param_1,char *param_2,char *param_3,uint param_4,uint param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int local_2c [2];

  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
LAB_00025e5a:
    puVar1 = (undefined4 *)0x0;
  }
  else if ((param_5 & 1) == 0) {
LAB_00025dcc:
    puVar1 = (undefined4 *)0x0;
    if (param_3 == (char *)0x0) {
LAB_00025e28:
      do {
        puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        while( true ) {
          if (puVar1 == (undefined4 *)0x0) goto LAB_00025e5a;
          iVar2 = strcmp((char *)*puVar1,param_2);
          if (iVar2 != 0) goto LAB_00025e28;
          if ((param_4 & ~puVar1[10]) == 0) break;
          puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        }
      } while (puVar1[3] == 0x80);
    }
    else {
      puVar1 = (undefined4 *)0x0;
      do {
        puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        if (puVar1 == (undefined4 *)0x0) goto LAB_00025e5a;
        iVar2 = strcmp((char *)*puVar1,param_2);
      } while ((((iVar2 != 0) || ((param_4 & ~puVar1[10]) != 0)) || (puVar1[3] != 0x80)) ||
              (((char *)puVar1[0xb] == (char *)0x0 ||
               (iVar2 = strcmp((char *)puVar1[0xb],param_3), iVar2 != 0))));
    }
    if (param_6 != (int *)0x0) {
      if ((param_5 & 2) == 0) {
        *param_6 = (int)param_1;
      }
      else {
        *param_6 = 0;
      }
    }
  }
  else if ((param_5 & 2) == 0) {
    iVar2 = 0;
    do {
      iVar2 = av_opt_child_next(param_1,iVar2);
      if (iVar2 == 0) goto LAB_00025dcc;
      puVar1 = (undefined4 *)av_opt_find2(iVar2,param_2,param_3,param_4,param_5,param_6);
    } while (puVar1 == (undefined4 *)0x0);
  }
  else {
    local_2c[0] = 0;
    do {
      local_2c[0] = av_opt_child_class_next(iVar2,local_2c[0]);
      if (local_2c[0] == 0) goto LAB_00025dcc;
      puVar1 = (undefined4 *)av_opt_find2(local_2c,param_2,param_3,param_4,param_5,0);
    } while (puVar1 == (undefined4 *)0x0);
  }
  return puVar1;
}
