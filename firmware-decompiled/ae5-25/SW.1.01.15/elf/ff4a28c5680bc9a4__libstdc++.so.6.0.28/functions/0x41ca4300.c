// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ca4068、FUN_41ca0544，操作全局量 LAB_41ca4310、LAB_41ca432c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ca4300
// 地址：0x41ca4300
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41ca4300(undefined2 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;

  piVar2 = param_4;
  if (param_4 != (int *)0x0) {
LAB_41ca4310:
    if (piVar2[2] != 0) goto code_r0x41ca4316;
    if (*(int *)piVar2[1] != 0x2a) {
      cVar5 = ' ';
      pcVar4 = " (";
      iVar1 = *(int *)(param_1 + 0x80);
      piVar2 = param_4;
      while( true ) {
        if (iVar1 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))
                    (param_1,0xff,*(undefined4 *)(param_1 + 0x86),*(code **)(param_1 + 0x84),piVar2)
          ;
          iVar1 = 0;
          iVar3 = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        }
        else {
          iVar3 = iVar1 + 1;
        }
        *(int *)(param_1 + 0x80) = iVar3;
        *(char *)((int)param_1 + iVar1) = cVar5;
        *(char *)(param_1 + 0x82) = cVar5;
        if (pcVar4 == "(") break;
        pcVar4 = pcVar4 + 1;
        cVar5 = *pcVar4;
        iVar1 = iVar3;
      }
      FUN_41ca4068(param_1,param_2,param_4,0);
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 != 0xff) {
        iVar3 = iVar1 + 1;
        *(int *)(param_1 + 0x80) = iVar3;
        *(undefined1 *)((int)param_1 + iVar1) = 0x29;
        *(undefined1 *)(param_1 + 0x82) = 0x29;
        goto LAB_41ca432c;
      }
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(undefined1 *)param_1 = 0x29;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_41ca4330;
    }
    FUN_41ca4068(param_1,param_2,param_4);
    iVar1 = *(int *)(param_1 + 0x80);
    goto LAB_41ca433e;
  }
LAB_41ca4328:
  iVar3 = *(int *)(param_1 + 0x80);
LAB_41ca432c:
  if (iVar3 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    iVar3 = 2;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    *param_1 = 0x5b20;
    *(undefined1 *)(param_1 + 0x82) = 0x5b;
    iVar1 = *param_3;
    *(undefined4 *)(param_1 + 0x80) = 2;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    if (iVar1 != 0) goto LAB_41ca4356;
  }
  else {
LAB_41ca4330:
    iVar1 = iVar3 + 1;
    *(int *)(param_1 + 0x80) = iVar1;
    *(undefined1 *)((int)param_1 + iVar3) = 0x20;
    *(undefined1 *)(param_1 + 0x82) = 0x20;
LAB_41ca433e:
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      iVar3 = 1;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(undefined1 *)param_1 = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      iVar1 = *param_3;
      *(undefined4 *)(param_1 + 0x80) = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      if (iVar1 == 0) goto LAB_41ca4366;
LAB_41ca4356:
      FUN_41ca0544(param_1,param_2);
      iVar3 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar3 = iVar1 + 1;
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar1) = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      if (*param_3 != 0) goto LAB_41ca4356;
    }
    if (iVar3 == 0xff) {
      iVar3 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar1 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_41ca4368;
    }
  }
LAB_41ca4366:
  iVar1 = iVar3 + 1;
LAB_41ca4368:
  *(int *)(param_1 + 0x80) = iVar1;
  *(undefined1 *)((int)param_1 + iVar3) = 0x5d;
  *(undefined1 *)(param_1 + 0x82) = 0x5d;
  return;
code_r0x41ca4316:
  piVar2 = (int *)*piVar2;
  if (piVar2 == (int *)0x0) goto code_r0x41ca431c;
  goto LAB_41ca4310;
code_r0x41ca431c:
  FUN_41ca4068(param_1,param_2,param_4,0);
  goto LAB_41ca4328;
}
