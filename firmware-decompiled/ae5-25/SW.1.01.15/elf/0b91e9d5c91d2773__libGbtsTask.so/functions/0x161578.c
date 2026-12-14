// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ObexUtilPfreeDigestChallengePointer、FUN_00161178、__stack_chk_fail，操作全局量 LAB_001615c2、LAB_001615ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00161578
// 地址：0x161578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00161578(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int local_1c [2];
  int local_14;

  uVar1 = param_3 & 0xffffff7f;
  *(byte *)(param_1 + 0x58) = (byte)param_3 | 0x80;
  local_14 = __stack_chk_guard;
  local_1c[0] = param_2;
  if (uVar1 == 0x20) {
LAB_001615c2:
    iVar2 = 1;
    if (param_2 != 0) {
      iVar2 = 1;
      ObexUtilPfreeDigestChallengePointer(local_1c);
      if (local_1c[0] != 0) goto LAB_001615ae;
    }
  }
  else {
    if (uVar1 == 0x41) {
      if (param_2 == 0) {
LAB_001615fe:
        iVar2 = param_2;
      }
      else {
        if ((*(byte *)(param_1 + 0xf) & 0x7f) != 7) goto LAB_001615a6;
        iVar2 = 1;
      }
    }
    else {
      if (uVar1 == 0x10) goto LAB_001615c2;
      if (param_2 == 0) goto LAB_001615fe;
LAB_001615a6:
      ObexUtilPfreeDigestChallengePointer(local_1c);
      iVar2 = 0;
    }
LAB_001615ae:
    ObexUtilPfreeDigestChallengePointer(param_1 + 0x78);
    if (local_1c[0] != 0) {
      FUN_00161178(param_1);
      goto LAB_001615de;
    }
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x70) = 0;
LAB_001615de:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
