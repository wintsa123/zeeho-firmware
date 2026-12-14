// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_internal_strlen、decltype、FUN_00032a80、FUN_0002ed58，使用字符串 "decltype ("，并访问全局量 LAB_00032d56，根据条件分支处理。
// 名称：FUN_00032d48
// 地址：0x32d48
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00032d48(undefined2 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;

  piVar3 = param_4;
  if (param_4 != (int *)0x0) {
LAB_00032d56:
    if (piVar3[2] != 0) goto code_r0x00032d5c;
    if (*(int *)piVar3[1] != 0x2a) {
      iVar1 = __asan_internal_strlen(" (");
      if (iVar1 != 0) {
        cVar6 = ' ';
        iVar4 = *(int *)(param_1 + 0x80);
        pcVar5 = "(";
        while( true ) {
          if (iVar4 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar4 = 0;
            iVar2 = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          }
          else {
            iVar2 = iVar4 + 1;
          }
          *(int *)(param_1 + 0x80) = iVar2;
          *(char *)((int)param_1 + iVar4) = cVar6;
          *(char *)(param_1 + 0x82) = cVar6;
          if ("decltype (" + iVar1 + 8 == pcVar5) break;
          cVar6 = *pcVar5;
          iVar4 = iVar2;
          pcVar5 = pcVar5 + 1;
        }
      }
      FUN_00032a80(param_1,param_2,param_4,0);
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 != 0xff) {
        iVar4 = iVar1 + 1;
        *(int *)(param_1 + 0x80) = iVar4;
        *(undefined1 *)((int)param_1 + iVar1) = 0x29;
        *(undefined1 *)(param_1 + 0x82) = 0x29;
        goto LAB_00032d70;
      }
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar4 = 1;
      *(undefined1 *)param_1 = 0x29;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_00032d74;
    }
    FUN_00032a80(param_1,param_2,param_4,0,param_4);
    iVar1 = *(int *)(param_1 + 0x80);
    goto LAB_00032d82;
  }
LAB_00032d6c:
  iVar4 = *(int *)(param_1 + 0x80);
LAB_00032d70:
  if (iVar4 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    iVar4 = 2;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    *param_1 = 0x5b20;
    *(undefined1 *)(param_1 + 0x82) = 0x5b;
    iVar1 = *param_3;
    *(undefined4 *)(param_1 + 0x80) = 2;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    if (iVar1 != 0) goto LAB_00032d98;
  }
  else {
LAB_00032d74:
    iVar1 = iVar4 + 1;
    *(int *)(param_1 + 0x80) = iVar1;
    *(undefined1 *)((int)param_1 + iVar4) = 0x20;
    *(undefined1 *)(param_1 + 0x82) = 0x20;
LAB_00032d82:
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      iVar4 = 1;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(undefined1 *)param_1 = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      iVar1 = *param_3;
      *(undefined4 *)(param_1 + 0x80) = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      if (iVar1 == 0) goto LAB_00032da8;
LAB_00032d98:
      FUN_0002ed58(param_1,param_2);
      iVar4 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar4 = iVar1 + 1;
      *(int *)(param_1 + 0x80) = iVar4;
      *(undefined1 *)((int)param_1 + iVar1) = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      if (*param_3 != 0) goto LAB_00032d98;
    }
    if (iVar4 == 0xff) {
      iVar4 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar1 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_00032daa;
    }
  }
LAB_00032da8:
  iVar1 = iVar4 + 1;
LAB_00032daa:
  *(int *)(param_1 + 0x80) = iVar1;
  *(undefined1 *)((int)param_1 + iVar4) = 0x5d;
  *(undefined1 *)(param_1 + 0x82) = 0x5d;
  return;
code_r0x00032d5c:
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) goto code_r0x00032d62;
  goto LAB_00032d56;
code_r0x00032d62:
  FUN_00032a80(param_1,param_2,param_4,0,param_4);
  goto LAB_00032d6c;
}
