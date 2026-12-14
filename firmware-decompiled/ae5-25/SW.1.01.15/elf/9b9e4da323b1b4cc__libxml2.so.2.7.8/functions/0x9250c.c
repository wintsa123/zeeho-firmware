// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000924bc，使用字符串 "Detected a cycle in %s references "，并访问全局量 LAB_00092544，根据条件分支处理。
// 名称：FUN_0009250c
// 地址：0x9250c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009250c(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  uVar3 = param_1;
  piVar4 = param_2;
  do {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar2 = *param_2;
    if ((iVar2 == 0xb) || (iVar2 == 0xd)) {
      if ((short)param_2[0xc] == -1) {
        *(short *)(param_2 + 0xc) = (short)param_3;
        iVar2 = FUN_0009250c(param_1,param_2[6],param_3,0xffffffff,uVar3,piVar4);
        *(undefined2 *)(param_2 + 0xc) = 0xfffe;
        goto LAB_00092544;
      }
      if ((short)param_2[0xc] == param_3) {
        FUN_000924bc(param_1,param_2[1],1099,"Detected a cycle in %s references\n",param_2[2],0);
        return -1;
      }
    }
    else {
      if (iVar2 == 4) {
        iVar1 = param_3 + 1;
      }
      else {
        iVar1 = param_3;
      }
      iVar2 = FUN_0009250c(param_1,param_2[6],iVar1,iVar2,uVar3,piVar4);
LAB_00092544:
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    param_2 = (int *)param_2[8];
  } while( true );
}
