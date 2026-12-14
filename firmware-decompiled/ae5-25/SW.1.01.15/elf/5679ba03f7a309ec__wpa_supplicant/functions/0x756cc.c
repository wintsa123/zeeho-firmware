// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075350、FUN_00020f7a、FUN_000204c8、Version2、FUN_00075362，使用字符串 "WPS: * Version2 (0x%x)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000756cc
// 地址：0x756cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000756cc(int *param_1,int param_2,undefined1 *param_3,int param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    iVar4 = 10;
  }
  else {
    iVar4 = 0xd;
  }
  if (param_3 == (undefined1 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_4 * 6 + 2;
  }
  if ((uint)(*param_1 - param_1[1]) < (uint)(iVar5 + iVar4)) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_00075350(param_1,0x1049,param_3,iVar5 + iVar4,param_1,param_2,param_3,param_4);
    puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
    puVar2 = (undefined1 *)FUN_00020f7a(param_1,3);
    *puVar2 = 0;
    puVar2[1] = 0x37;
    puVar2[2] = 0x2a;
    FUN_000204c8(2,"WPS:  * Version2 (0x%x)",0x20);
    FUN_00075362(param_1,0);
    FUN_00075362(param_1,1);
    FUN_00075362(param_1,0x20);
    if (param_2 != 0) {
      FUN_000204c8(2,"WPS:  * Request to Enroll (1)");
      FUN_00075362(param_1,3);
      FUN_00075362(param_1,1);
      FUN_00075362(param_1,1);
    }
    if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
      FUN_000204c8(2,"WPS:  * AuthorizedMACs (count=%d)",param_4);
      FUN_00075362(param_1,1);
      FUN_00075362(param_1,param_4 * 6 & 0xfe);
      puVar2 = param_3 + param_4 * 6;
      FUN_00075388(param_1,param_3,param_4 * 6);
      for (; param_3 != puVar2; param_3 = param_3 + 6) {
        FUN_000204c8(2,"WPS:    AuthorizedMAC: %02x:%02x:%02x:%02x:%02x:%02x",*param_3,param_3[1],
                     param_3[2],param_3[3],param_3[4],param_3[5]);
      }
    }
    if (param_5 != '\0') {
      FUN_000204c8(2,"WPS:  * Multi-AP (0x%x)",param_5);
      FUN_00075362(param_1,6);
      FUN_00075362(param_1,1);
      FUN_00075362(param_1,param_5);
    }
    iVar4 = FUN_00020f7a(param_1,0);
    uVar3 = 0;
    iVar4 = (iVar4 - (int)puVar1) + -2;
    puVar1[1] = (char)iVar4;
    *puVar1 = (char)((uint)iVar4 >> 8);
  }
  return uVar3;
}
