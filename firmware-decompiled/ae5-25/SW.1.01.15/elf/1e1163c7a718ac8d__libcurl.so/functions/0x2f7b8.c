// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000495b4、thunk_FUN_00023ad8、FUN_00023c48、curl_strequal、strcmp，使用字符串 "Cookie"，并访问全局量 LAB_0002f7f4，根据条件分支处理。
// 名称：FUN_0002f7b8
// 地址：0x2f7b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002f7b8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  size_t sVar4;
  undefined *puVar5;
  bool bVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *__s;
  undefined *local_38;
  int local_34;

  if ((*(int *)(param_1 + 0x4bc) == 0) || (iVar1 = FUN_000495b4(param_1,"Cookie",6), iVar1 != 0)) {
    if ((*(int *)(param_1 + 0x680) != 0) && ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1a) < 0)) {
      local_34 = 0;
      goto LAB_0002f7f4;
    }
LAB_0002f928:
    iVar1 = 0;
  }
  else {
    local_34 = *(int *)(param_1 + 0x4bc);
    if ((*(int *)(param_1 + 0x680) == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xb99) << 0x1a)))
    {
joined_r0x0002f926:
      if (local_34 == 0) goto LAB_0002f928;
LAB_0002f950:
      iVar1 = thunk_FUN_00023ad8(param_3,"Cookie: ",8);
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar5 = &DAT_00061b48;
LAB_0002f9bc:
      iVar1 = FUN_00023c48(param_3,"%s%s",puVar5,local_34);
      uVar10 = (uint)(iVar1 == 0);
    }
    else {
LAB_0002f7f4:
      pcVar8 = *(char **)(param_1 + 0xb78);
      if (pcVar8 == (char *)0x0) {
        pcVar8 = *(char **)(param_2 + 0x4c);
      }
      if (((*(int *)(*(int *)(param_2 + 0x1b4) + 0x44) << 0x1e < 0) ||
          (iVar1 = curl_strequal("localhost",pcVar8), iVar1 != 0)) ||
         (iVar1 = strcmp(pcVar8,"127.0.0.1"), iVar1 == 0)) {
        bVar6 = true;
      }
      else {
        iVar1 = strcmp(pcVar8,"::1");
        bVar6 = iVar1 == 0;
      }
      FUN_00042e04(param_1,2);
      piVar2 = (int *)FUN_0001fed4(param_1,*(undefined4 *)(param_1 + 0x680),pcVar8,
                                   *(undefined4 *)(param_1 + 0xaec),bVar6);
      FUN_00042e2c(param_1,2);
      if (piVar2 == (int *)0x0) goto joined_r0x0002f926;
      uVar10 = 0;
      local_38 = &DAT_0005bd90;
      piVar7 = piVar2;
      do {
        if (piVar7[2] != 0) {
          if (uVar10 == 0) {
            iVar1 = thunk_FUN_00023ad8(param_3,"Cookie: ",8);
            if (iVar1 != 0) goto LAB_0002f9d2;
            iVar1 = FUN_00023c74(param_3);
            pcVar8 = (char *)piVar7[1];
            sVar3 = strlen(pcVar8);
            __s = (char *)piVar7[2];
            sVar4 = strlen(__s);
            uVar9 = iVar1 + sVar3 + 1 + sVar4;
            puVar5 = &DAT_00061b48;
          }
          else {
            iVar1 = FUN_00023c74();
            pcVar8 = (char *)piVar7[1];
            sVar3 = strlen(pcVar8);
            __s = (char *)piVar7[2];
            sVar4 = strlen(__s);
            uVar9 = iVar1 + sVar3 + 1 + sVar4;
            puVar5 = local_38;
          }
          if (0x1ffd < uVar9) {
            iVar1 = 0;
            FUN_00020e30(param_1,"Restricted outgoing cookies due to header size, \'%s\' not sent",
                         pcVar8);
            FUN_00020240(piVar2);
            if (uVar10 != 0) {
              uVar10 = 1;
            }
            goto LAB_0002f912;
          }
          iVar1 = FUN_00023c48(param_3,"%s%s=%s",puVar5,pcVar8,__s);
          uVar10 = uVar10 + 1;
          if (iVar1 != 0) {
LAB_0002f9d2:
            FUN_00020240(piVar2);
            return iVar1;
          }
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      FUN_00020240(piVar2);
      if (local_34 != 0) {
        puVar5 = &DAT_0005bd90;
        if (uVar10 == 0) goto LAB_0002f950;
        goto LAB_0002f9bc;
      }
      if (uVar10 != 0) {
        uVar10 = 1;
      }
      iVar1 = 0;
    }
LAB_0002f912:
    if (uVar10 != 0) {
      iVar1 = thunk_FUN_00023ad8(param_3,"\r\n",2);
      return iVar1;
    }
  }
  return iVar1;
}
