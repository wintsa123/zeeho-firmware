// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlCopyDtd、xmlAddChild、FUN_00044340，操作全局量 LAB_00044678，根据条件分支处理，包含循环遍历。
// 名称：FUN_00044636
// 地址：0x44636
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00044636(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  do {
    if (param_1 == 0) {
      return iVar3;
    }
    if (*(int *)(param_1 + 4) == 0xe) {
      if (param_2 != 0) {
        iVar1 = *(int *)(param_2 + 0x2c);
        if (iVar1 == 0) {
          iVar1 = xmlCopyDtd(param_1);
          *(int *)(iVar1 + 0x20) = param_2;
          *(undefined4 *)(iVar1 + 0x14) = param_3;
          *(int *)(param_2 + 0x2c) = iVar1;
        }
        xmlAddChild(param_3,iVar1);
        goto LAB_00044678;
      }
      param_1 = *(int *)(param_1 + 0x18);
      iVar1 = iVar2;
    }
    else {
      iVar1 = FUN_00044340(param_1,param_2,param_3,1,param_4);
LAB_00044678:
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        iVar3 = iVar1;
      }
      else if (iVar2 != iVar1) {
        *(int *)(iVar2 + 0x18) = iVar1;
        *(int *)(iVar1 + 0x1c) = iVar2;
      }
      param_1 = *(int *)(param_1 + 0x18);
    }
    iVar2 = iVar1;
  } while( true );
}
