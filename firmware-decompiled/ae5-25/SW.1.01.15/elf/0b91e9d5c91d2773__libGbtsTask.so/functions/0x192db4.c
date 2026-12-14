// 功能：实现 CsrBtSdUtilDLAdd：设置、写入或发送数据；调用 CsrCmnListSearch、FUN_00192204、memset、FUN_00192318、CsrBtSdUtilDLTrim，操作全局量 LAB_00192e12，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilDLAdd
// 地址：0x192db4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLAdd(int param_1,undefined4 *param_2,uint param_3,int param_4,undefined1 *param_5,
                     char param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_30 = CsrCmnListSearch(param_1 + 0x14,CsrBtSdUtilCompareBdaddr,param_2);
  *param_5 = 0;
  if (local_30 == 0) {
    iVar3 = FUN_00192204(param_1,param_3,param_6);
    uVar1 = param_2[1];
    *(undefined4 *)(iVar3 + 8) = *param_2;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    iVar2 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar2 + 1;
    *(int *)(iVar3 + 0xd8) = iVar3 + 0xdc;
    *(undefined1 *)(iVar3 + 0x14) = 0x80;
    *(int *)(iVar3 + 0x2c) = iVar2;
    *(short *)(iVar3 + 0xd4) = (short)param_3;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined2 *)(iVar3 + 0xce) = 0;
    *(undefined4 *)(iVar3 + 0xd0) = 0;
    local_30 = iVar3;
    memset((void *)(iVar3 + 0x32),0,0x3e);
    memset((void *)(iVar3 + 0x72),0,0x3e);
    *(undefined2 *)(iVar3 + 0x30) = 0;
    *(undefined1 *)(iVar3 + 0xb0) = 0x80;
    *(undefined2 *)(iVar3 + 0x70) = 0;
    *(undefined4 *)(iVar3 + 0xb4) = 0;
    *(undefined4 *)(iVar3 + 0xb8) = 0;
    *(undefined2 *)(iVar3 + 0xbc) = 0;
    *(undefined2 *)(iVar3 + 0xbe) = 0;
    *(undefined2 *)(iVar3 + 0xc0) = 0;
    *(undefined4 *)(iVar3 + 0xc4) = 0;
    *(undefined1 *)(iVar3 + 200) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    if (param_6 != '\0') {
      *(undefined4 *)(iVar3 + 0x18) = 2;
    }
    *param_5 = 1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar3 + 1;
    *(int *)(local_30 + 0x2c) = iVar3;
    if (param_4 == 0) {
      if ((*(uint *)(local_30 + 0x18) & 3) == 1) {
        uVar4 = (uint)*(ushort *)(local_30 + 0xd4);
        bVar5 = param_3 <= uVar4;
        if (uVar4 != param_3) {
          bVar5 = 3 < param_3;
        }
        if (!bVar5 || (uVar4 == param_3 || param_3 == 4)) goto LAB_00192e12;
      }
      FUN_00192318(param_1,&local_30,param_3,0);
      *param_5 = 1;
    }
  }
LAB_00192e12:
  CsrBtSdUtilDLTrim(param_1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_30);
  }
  return;
}
