// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_000204c8、FUN_00052948、FUN_00053cbc、strlen，使用字符串 "P2P: SD Request for ASP"，并访问全局量 LAB_00052cd4，根据条件分支处理。
// 名称：FUN_00052c7c
// 地址：0x52c7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052c7c(int *param_1,int *param_2,undefined4 param_3,byte *param_4,uint param_5)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  size_t sVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  byte *__s2;
  undefined4 uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *__s;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  size_t __n;
  undefined4 unaff_r8;
  char *pcVar9;
  char *__s_00;
  undefined4 unaff_lr;
  bool bVar10;
  uint local_40;
  undefined1 *local_3c;
  byte *local_34;

  __s2 = param_4 + 1;
  __n = (size_t)*param_4;
  FUN_00020888(2,"P2P: SD Request for ASP",param_4,param_5);
  if (*(int *)(*param_1 + 0x60) == 0) {
    FUN_000204c8(2,"P2P: ASP protocol not available");
    FUN_00052948(param_2,0xb,param_3);
    return;
  }
  if (__n + 1 < param_5) {
    local_34 = __s2 + __n + 1;
    local_40 = (uint)__s2[__n];
    if (local_40 != 0) {
      iVar7 = local_40 + 2;
      goto LAB_00052cd4;
    }
  }
  else {
    local_40 = 0;
    local_34 = (byte *)0x0;
  }
  iVar7 = 1;
LAB_00052cd4:
  if (param_5 < iVar7 + __n) {
    FUN_000204c8(2,"P2P: ASP bad request");
    if ((uint)(*param_2 - param_2[1]) < 5) {
      return;
    }
    uVar8 = 3;
  }
  else {
    if (__n == 0) {
      bVar10 = false;
    }
    else {
      bVar10 = param_4[__n] == 0x2a;
      if (bVar10) {
        __n = __n - 1;
      }
    }
    piVar3 = (int *)FUN_00053cbc();
    pcVar9 = (char *)0x0;
    local_3c = (undefined1 *)0x0;
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      __s_00 = (char *)((int)piVar3 + 0x1a);
      if (((bVar10) || (sVar4 = strlen(__s_00), sVar4 == __n)) &&
         (iVar7 = memcmp(__s_00,__s2,__n), iVar7 == 0)) {
        __s = (char *)piVar3[1];
        if ((local_34 != (byte *)0x0) && (local_40 != 0)) {
          if (__s == (char *)0x0) goto LAB_00052d86;
          sVar5 = strlen(__s);
          sVar4 = sVar5;
          do {
            if ((sVar4 == 0) || (sVar4 < local_40)) goto LAB_00052d86;
            iVar7 = memcmp(__s + (sVar5 - sVar4),local_34,local_40);
            sVar4 = sVar4 - 1;
          } while (iVar7 != 0);
        }
        sVar4 = strlen(__s_00);
        if (__s == (char *)0x0) {
          uVar6 = 0;
          if (0xff < sVar4) {
            return;
          }
        }
        else {
          uVar6 = strlen(__s);
          if (0xff < sVar4) {
            return;
          }
          if (0xffff < uVar6) {
            return;
          }
        }
        if ((local_3c == (undefined1 *)0x0) && (pcVar9 == (char *)0x0)) {
          if ((uint)(*param_2 - param_2[1]) < sVar4 + 0x10 + uVar6) {
            return;
          }
          local_3c = (undefined1 *)FUN_00020f7a(param_2,2);
          FUN_00052790(param_2,0xb);
          FUN_00052790(param_2,param_3);
          FUN_00052790(param_2,0);
          pcVar9 = (char *)FUN_00020f7a(param_2,1);
          *pcVar9 = '\0';
        }
        else if ((uint)(*param_2 - param_2[1]) < sVar4 + 10 + uVar6) {
          return;
        }
        if (uVar6 == 0) {
          FUN_000204c8(2,"P2P: Add Svc: %s",__s_00);
        }
        else {
          FUN_000204c8(2,"P2P: Add Svc: %s info: %s",__s_00,piVar3[1]);
        }
        uVar8 = piVar3[2];
        puVar2 = (undefined1 *)FUN_00020f7a(param_2,4);
        *puVar2 = (char)uVar8;
        puVar2[3] = (char)((uint)uVar8 >> 0x18);
        puVar2[2] = (char)((uint)uVar8 >> 0x10);
        puVar2[1] = (char)((uint)uVar8 >> 8);
        uVar1 = *(undefined2 *)(piVar3 + 3);
        puVar2 = (undefined1 *)FUN_00020f7a(param_2,2);
        puVar2[1] = (char)uVar1;
        *puVar2 = (char)((ushort)uVar1 >> 8);
        FUN_00052790(param_2,sVar4 & 0xff);
        FUN_00052962(param_2,__s_00,sVar4);
        FUN_00052790(param_2,*(undefined1 *)((int)piVar3 + 0xe));
        FUN_0005279e(param_2,uVar6 & 0xffff);
        FUN_00052962(param_2,piVar3[1],uVar6);
        *pcVar9 = *pcVar9 + '\x01';
        iVar7 = FUN_00020f7a(param_2,0);
        iVar7 = (iVar7 - (int)local_3c) + -2;
        *local_3c = (char)iVar7;
        local_3c[1] = (char)((uint)iVar7 >> 8);
      }
LAB_00052d86:
    }
    if (pcVar9 != (char *)0x0) {
      return;
    }
    FUN_000204c8(2,"P2P: ASP service not found");
    if ((uint)(*param_2 - param_2[1]) < 5) {
      return;
    }
    uVar8 = 2;
  }
  puVar2 = (undefined1 *)
           FUN_00020f7a(param_2,2,param_3,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                        unaff_lr);
  FUN_00052790(param_2,0xb);
  FUN_00052790(param_2,param_3);
  FUN_00052790(param_2,uVar8);
  iVar7 = FUN_00020f7a(param_2,0);
  iVar7 = (iVar7 - (int)puVar2) + -2;
  *puVar2 = (char)iVar7;
  puVar2[1] = (char)((uint)iVar7 >> 8);
  return;
}
