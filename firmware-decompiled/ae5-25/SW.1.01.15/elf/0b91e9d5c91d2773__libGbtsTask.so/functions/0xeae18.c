// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s error %s,count:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_000eae18
// 地址：0xeae18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000eae18(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = 0;
  iVar4 = -1;
  uVar3 = (uint)*param_1;
  pbVar6 = param_1;
  do {
    if (uVar3 == 0x2c || uVar3 == 0) {
      if (iVar4 == -1) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"%s error %s,count:%d","split_to_int",param_1,iVar5);
        }
      }
      else {
        *(int *)(param_2 + iVar5 * 4) = iVar4;
        iVar5 = iVar5 + 1;
        iVar4 = 0;
      }
    }
    else {
      iVar2 = 0;
      if ((uVar3 - 0x30 & 0xff) < 10) {
        if (iVar4 != -1) {
          iVar2 = iVar4 * 10;
        }
        iVar4 = iVar2 + (uVar3 - 0x30);
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"%s error %s","split_to_int",param_1);
        }
      }
    }
    if (param_3 <= iVar5) break;
    pbVar6 = pbVar6 + 1;
    uVar3 = (uint)*pbVar6;
  } while (uVar3 != 0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
