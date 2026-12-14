// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_00086f10、FUN_0009d986、FUN_00099510，使用字符串 "tcp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087414
// 地址：0x87414
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00087414(uint param_1,int param_2,int *param_3,uint param_4,uint param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_34 = 0;
  local_38 = 2;
  uStack_30 = 0;
  uStack_2c = 0;
  local_36 = (undefined2)param_1;
  if (param_2 == 0) {
    iVar1 = FUN_00087414(param_1,"tcp",param_3,param_4,param_5,param_6);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00087414(param_1,"udp",param_3,param_4,param_5,param_6);
    }
  }
  else {
    uVar4 = param_4 & 3;
    if (uVar4 == 0) {
      uVar4 = 4;
    }
    *param_6 = 0;
    if (param_5 < 0xc - uVar4) {
      uVar2 = 0x22;
    }
    else {
      iVar5 = param_4 + (4 - uVar4);
      iVar1 = FUN_0008b8ec(param_2,"tcp");
      if ((iVar1 == 0) || (iVar1 = FUN_0008b8ec(param_2,"udp"), iVar1 == 0)) {
        param_3[2] = param_1;
        param_3[3] = param_2;
        iVar3 = iVar5 + 8;
        param_3[1] = iVar5;
        *(undefined4 *)(iVar5 + 4) = 0;
        *param_3 = iVar3;
        *(int *)(param_4 + (4 - uVar4)) = iVar3;
        iVar1 = FUN_0008b8ec(param_2,"udp");
        if (iVar1 == 0) {
          uVar2 = 0x10;
        }
        else {
          uVar2 = 0;
        }
        iVar1 = FUN_00086f10(&local_38,0x10,0,0,iVar3,uVar4 + (param_5 - 0xc),uVar2);
        if (iVar1 < -9) {
          if (iVar1 < -0xb) {
            uVar2 = 2;
          }
          else {
            uVar2 = 0xc;
          }
        }
        else {
          if (iVar1 == 0) {
            iVar1 = FUN_0009d986(iVar3,0,10);
            iVar5 = FUN_00099510(param_1 & 0xffff);
            if (iVar1 != iVar5) {
              *param_6 = (int)param_3;
              return 0;
            }
          }
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 0x16;
      }
    }
  }
  return uVar2;
}
