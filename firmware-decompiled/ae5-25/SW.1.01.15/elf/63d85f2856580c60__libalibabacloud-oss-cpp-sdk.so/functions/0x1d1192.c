// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2d20、FUN_001914b4、FUN_001d1cd8、FUN_001d2d76、FUN_001d1316，使用字符串 "XMLElement name=%s"，并访问全局量 LAB_001d1240，根据条件分支处理。
// 名称：FUN_001d1192
// 地址：0x1d1192
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001d1192(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_28;
  int local_14;

  local_14 = 0;
  local_28 = param_2;
  do {
    if (local_28 == 0) {
      return (char *)0x0;
    }
    pcVar1 = (char *)FUN_001d2d20(local_28,param_3);
    if (*pcVar1 == '\0') {
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar7 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = FUN_001914b4(param_1);
      FUN_001d1cd8(uVar6,7,uVar7,"XMLElement name=%s",uVar2);
      return (char *)0x0;
    }
    iVar3 = FUN_001d2d76(*pcVar1);
    if (iVar3 == 0) {
      if (*pcVar1 == '>') {
        return pcVar1 + 1;
      }
      if ((*pcVar1 == '/') && (pcVar1[1] == '>')) {
        *(undefined4 *)(param_1 + 0x34) = 1;
        return pcVar1 + 2;
      }
      FUN_001d1cd8(*(undefined4 *)(param_1 + 4),7,*(undefined4 *)(param_1 + 0x18),0);
      return (char *)0x0;
    }
    iVar3 = FUN_001d1316(param_1);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x54);
    uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    uVar2 = FUN_001d3412(*(undefined4 *)(param_1 + 4));
    local_28 = FUN_001d05b8(iVar3,pcVar1,uVar2,param_3);
    if (local_28 == 0) {
LAB_001d1240:
      bVar5 = true;
    }
    else {
      uVar2 = FUN_001d0580(iVar3);
      iVar4 = FUN_001d09cc(param_1,uVar2,0);
      if (iVar4 != 0) goto LAB_001d1240;
      bVar5 = false;
    }
    if (bVar5) {
      FUN_001d12e0(iVar3);
      uVar7 = *(undefined4 *)(param_1 + 4);
      uVar2 = FUN_001914b4(param_1);
      FUN_001d1cd8(uVar7,8,uVar6,"XMLElement name=%s",uVar2);
      return (char *)0x0;
    }
    if (local_14 == 0) {
      *(int *)(param_1 + 0x38) = iVar3;
    }
    else {
      *(int *)(local_14 + 0x20) = iVar3;
    }
    local_14 = iVar3;
  } while( true );
}
