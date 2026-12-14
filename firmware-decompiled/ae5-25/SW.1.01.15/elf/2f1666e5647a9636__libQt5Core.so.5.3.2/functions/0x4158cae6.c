// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586fd6、FUN_41586ff4、FUN_41587026、std::_V2::__rotate<int*>，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158cae6
// 地址：0x4158cae6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x4158cb48 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_4158cae6(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_30;
  int *local_2c [2];

  if (param_4 != 0) {
    if (param_5 != 0) {
      if (param_4 + param_5 == 2) {
        iVar2 = *param_1;
        if (*param_2 < iVar2) {
          *param_1 = *param_2;
          *param_2 = iVar2;
        }
      }
      else {
        local_30 = param_1;
        local_2c[0] = param_2;
        if (param_5 < param_4) {
          iVar3 = param_4 / 2;
          FUN_41586fd6(&local_30,iVar3);
          local_2c[0] = (int *)FUN_41586ff4(param_2,param_3,local_30);
          iVar2 = (int)local_2c[0] - (int)param_2;
          iVar4 = iVar2 >> 2;
        }
        else {
          iVar4 = param_5 / 2;
          FUN_41586fd6(local_2c,iVar4);
          local_30 = (int *)FUN_41587026(param_1,param_2,local_2c[0]);
          iVar2 = (int)local_30 - (int)param_1;
          iVar3 = iVar2 >> 2;
        }
        piVar1 = std::_V2::__rotate<int*>(iVar2,param_2,local_2c[0],0);
        FUN_4158cae6(param_1,local_30,piVar1,iVar3,iVar4,0);
        FUN_4158cae6(piVar1,local_2c[0],param_3,param_4 - iVar3,param_5 - iVar4,0);
      }
    }
  }
  return;
}
