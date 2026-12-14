// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AudioCreator::createAudioAppSetting、puts、strncmp，使用字符串 "get app setting failed"，并访问全局量 DAT_00021050，根据条件分支处理。
// 名称：FUN_00010734
// 地址：0x10734
// 组件：as_eq
// 反编译器：Ghidra 12.2

undefined4 FUN_00010734(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *__s1;
  undefined4 *puVar3;

  piVar1 = (int *)AudioCreator::createAudioAppSetting();
  if (piVar1 == (int *)0x0) {
    puts("get app setting failed");
    return 0;
  }
  __s1 = *(char **)(param_2 + 4);
  iVar2 = strncmp(__s1,"classic",7);
  if (iVar2 == 0) {
    DAT_00021050 = 0;
    DAT_00021054 = 0xc0400000;
    DAT_00021058 = 0xc0800000;
    DAT_0002105c = 0xc0400000;
    DAT_00021060 = 0x3f800000;
    DAT_00021064 = 0x40400000;
    DAT_00021068 = 0x40a00000;
    DAT_0002106c = 0;
  }
  else {
    iVar2 = strncmp(__s1,"rock",4);
    if (iVar2 == 0) {
      puVar3 = &DAT_00010b30;
    }
    else {
      iVar2 = strncmp(__s1,"jazz",4);
      if (iVar2 == 0) {
        puVar3 = &DAT_00010b50;
      }
      else {
        iVar2 = strncmp(__s1,"electric",8);
        if (iVar2 == 0) {
          puVar3 = &DAT_00010b70;
        }
        else if (((*__s1 == 'p') && (__s1[1] == 'o')) && (__s1[2] == 'p')) {
          puVar3 = &DAT_00010b90;
        }
        else {
          iVar2 = strncmp(__s1,"soft",4);
          if (iVar2 == 0) {
            puVar3 = &DAT_00010bb0;
          }
          else {
            iVar2 = strncmp(__s1,"standard",8);
            if (iVar2 != 0) {
              (**(code **)(*piVar1 + 0xc4))(piVar1);
              return 0xffffffff;
            }
            puVar3 = &DAT_00010bd0;
          }
        }
      }
    }
    DAT_00021050 = *puVar3;
    DAT_00021054 = puVar3[1];
    DAT_00021058 = puVar3[2];
    DAT_0002105c = puVar3[3];
    DAT_00021060 = puVar3[4];
    DAT_00021064 = puVar3[5];
    DAT_00021068 = puVar3[6];
    DAT_0002106c = puVar3[7];
  }
  (**(code **)(*piVar1 + 0xe4))
            (piVar1,&DAT_0002103c,DAT_00021068,*(code **)(*piVar1 + 0xe4),param_4);
  (**(code **)(*piVar1 + 0xc4))(piVar1);
  return 0;
}
