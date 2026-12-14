// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415031c2，操作全局量 LAB_41558060，根据条件分支处理，包含循环遍历。
// 名称：FUN_41557fe4
// 地址：0x41557fe4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41557fe4(uint *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  char local_2d;
  char *local_2c [2];

  iVar2 = 0;
  *param_1 = 0;
  do {
    if ((((param_3 == 0) && (*param_2 == '0')) && (param_2[1] != '.')) && (param_2[1] != '\0')) {
      return false;
    }
    uVar3 = FUN_415031c2(param_2,local_2c,0,&local_2d);
    if (local_2d == '\0') {
      return false;
    }
    if (local_2c[0] == param_2) {
      return false;
    }
    if ((int)(uVar3 >> 0x20) != 0) {
      return false;
    }
    if ((*local_2c[0] == '.') || (iVar2 == 3)) {
      if ((uVar3 & 0xffffff00) != 0) {
        return false;
      }
      uVar1 = *param_1 << 8;
LAB_41558060:
      *param_1 = uVar1;
    }
    else {
      if (iVar2 == 2) {
        if ((uVar3 & 0xffff0000) != 0) {
          return false;
        }
        uVar1 = *param_1 << 0x10;
        goto LAB_41558060;
      }
      if (iVar2 == 1) {
        if ((uVar3 & 0xff000000) != 0) {
          return false;
        }
        uVar1 = *param_1 << 0x18;
        goto LAB_41558060;
      }
    }
    *param_1 = (uint)uVar3 | *param_1;
    if (iVar2 == 3) {
      return *local_2c[0] == '\0';
    }
    if (*local_2c[0] == '\0') {
      return (bool)local_2d;
    }
    iVar2 = iVar2 + 1;
    param_2 = local_2c[0] + 1;
  } while( true );
}
