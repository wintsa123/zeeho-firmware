// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c380、s、FUN_0002cf84、FUN_000274a4，使用字符串 "USING TEMP B-TREE"，根据条件分支处理。
// 名称：FUN_0003ccc0
// 地址：0x3ccc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003ccc0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;

  uVar5 = param_1[2];
  if (param_5 == 0) {
    pcVar4 = "";
  }
  else {
    pcVar4 = "USING TEMP B-TREE ";
  }
  if (param_2 == 0x75) {
    pcVar3 = "EXCEPT";
  }
  else if (param_2 == 0x76) {
    pcVar3 = "INTERSECT";
  }
  else if (param_2 == 0x74) {
    pcVar3 = "UNION ALL";
  }
  else {
    pcVar3 = "UNION";
  }
  uVar1 = FUN_0003c380(*param_1,"COMPOUND SUBQUERIES %d AND %d %s(%s)",param_3,param_4,pcVar4,pcVar3
                      );
  uVar2 = FUN_0002cf84(uVar5,0xa2,param_1[0x69],0,0);
  FUN_000274a4(uVar5,uVar2,uVar1,0xffffffff);
  return;
}
