// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000495a0，使用字符串 "None"，并访问全局量 DAT_0006f160，根据条件分支处理。
// 名称：FUN_00031e48
// 地址：0x31e48
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00031e48(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 == (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x4d0);
  }
  uVar4 = *(undefined4 *)*puVar3;
  iVar1 = strcmp("None",param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = strcmp("SSLv3",param_2);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = strcmp("TLSv1",param_2);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = strcmp("TLSv1.1",param_2);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = strcmp("TLSv1.2",param_2);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = strcmp("TLSv1.3",param_2);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = strcmp("DTLSv1",param_2);
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = strcmp("DTLSv1.2",param_2);
                if (iVar2 != 0) {
                  return 0;
                }
                iVar2 = 7;
              }
            }
          }
        }
      }
    }
  }
  if (*(int *)(&DAT_0006f160 + iVar2 * 8) < 0) {
    return 0;
  }
  uVar4 = FUN_000495a0(uVar4,*(int *)(&DAT_0006f160 + iVar2 * 8),*(undefined4 *)(param_1 + 0x48));
  return uVar4;
}
