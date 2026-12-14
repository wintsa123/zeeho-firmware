// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE_by_id、ERR_clear_error、ERR_get_error、ERR_error_string、FUN_000204c8，使用字符串 "dynamic"，并访问全局量 LAB_000acc06，根据条件分支处理。
// 名称：FUN_000acb94
// 地址：0xacb94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000acb94(int *param_1,int *param_2,char *param_3)

{
  int *piVar1;
  ENGINE *e;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar6 = param_1;
  piVar7 = param_2;
  e = ENGINE_by_id(param_3);
  if (e == (ENGINE *)0x0) {
    ERR_clear_error();
    e = ENGINE_by_id("dynamic");
    if (e == (ENGINE *)0x0) {
      uVar3 = ERR_get_error();
      pcVar4 = ERR_error_string(uVar3,(char *)0x0);
      param_3 = "dynamic";
LAB_000acc06:
      FUN_000204c8(3,"ENGINE: Can\'t find engine %s [%s]",param_3,pcVar4);
      return 0xffffffff;
    }
    do {
      piVar1 = param_1;
      if (*piVar1 == 0) {
        ENGINE_free(e);
        e = ENGINE_by_id(param_3);
        if (e != (ENGINE *)0x0) goto LAB_000acc9e;
        uVar3 = ERR_get_error();
        pcVar4 = ERR_error_string(uVar3,(char *)0x0);
        goto LAB_000acc06;
      }
      FUN_000204c8(2,"ENGINE: \'%s\' \'%s\'",*piVar1,piVar1[1],piVar6,piVar7);
      iVar2 = ENGINE_ctrl_cmd_string(e,(char *)*piVar1,(char *)piVar1[1],0);
      param_1 = piVar1 + 2;
    } while (iVar2 != 0);
    iVar2 = *piVar1;
    iVar5 = piVar1[1];
    uVar3 = ERR_get_error();
    pcVar4 = ERR_error_string(uVar3,(char *)0x0);
    FUN_000204c8(3,"ENGINE: ctrl cmd_string failed: %s %s [%s]",iVar2,iVar5,pcVar4);
  }
  else {
    FUN_000204c8(2,"ENGINE: engine \'%s\' is already available",param_3);
LAB_000acc9e:
    while( true ) {
      if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
        ENGINE_free(e);
        return 0;
      }
      FUN_000204c8(2,"ENGINE: \'%s\' \'%s\'",*param_2,param_2[1],piVar6,piVar7);
      iVar2 = ENGINE_ctrl_cmd_string(e,(char *)*param_2,(char *)param_2[1],0);
      if (iVar2 == 0) break;
      param_2 = param_2 + 2;
    }
    iVar5 = *param_2;
    iVar2 = param_2[1];
    uVar3 = ERR_get_error();
    pcVar4 = ERR_error_string(uVar3,(char *)0x0);
    FUN_000204c8(2,"ENGINE: ctrl cmd_string failed: %s %s [%s]",iVar5,iVar2,pcVar4);
    ENGINE_remove(e);
  }
  ENGINE_free(e);
  return 0xffffffff;
}
