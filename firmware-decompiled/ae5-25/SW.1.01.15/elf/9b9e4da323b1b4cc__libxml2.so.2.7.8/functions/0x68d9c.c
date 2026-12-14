// 功能：实现 xmlNanoFTPGetResponse：查询、读取或获取所需数据；调用 memmove、recv、__xmlIOErr、close，使用字符串 "recv failed"，并访问全局量 LAB_0006884e，根据条件分支处理。
// 名称：xmlNanoFTPGetResponse
// 地址：0x68d9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlNanoFTPGetResponse(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x9c) == -1)) {
    return 0xffffffff;
  }
LAB_0006884e:
  do {
    iVar7 = *(int *)(param_1 + 0x9c);
    if (iVar7 == -1) {
      return 0xffffffff;
    }
    uVar4 = *(uint *)(param_1 + 0x4b0);
    if (0x400 < uVar4) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)(param_1 + 0x4b4);
    if (0x400 < uVar3) {
      return 0xffffffff;
    }
    if ((int)uVar3 < (int)uVar4) {
      return 0xffffffff;
    }
    if (uVar4 != 0) {
      memmove((void *)(param_1 + 0xac),(void *)(uVar4 + 0xac + param_1),uVar3 - uVar4);
      *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) - *(int *)(param_1 + 0x4b0);
      *(undefined4 *)(param_1 + 0x4b0) = 0;
    }
    __n = 0x400 - *(int *)(param_1 + 0x4b4);
    iVar1 = 0;
    if (__n != 0) {
      iVar1 = recv(iVar7,(void *)(*(int *)(param_1 + 0x4b0) + 0xac + param_1),__n,0);
      if (iVar1 < 0) {
        __xmlIOErr(9,0,"recv failed");
        close(*(int *)(param_1 + 0x9c));
        *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
        return 0xffffffff;
      }
      iVar7 = *(int *)(param_1 + 0x4b4) + iVar1;
      *(int *)(param_1 + 0x4b4) = iVar7;
      *(undefined1 *)(iVar7 + param_1 + 0xac) = 0;
    }
    iVar7 = *(int *)(param_1 + 0x4b4);
    if (iVar1 == 0 && iVar7 == 0) {
      return 0xffffffff;
    }
    pbVar2 = (byte *)(iVar7 + 0xac + param_1);
    for (pbVar5 = (byte *)(*(int *)(param_1 + 0x4b0) + 0xac + param_1); pbVar5 < pbVar2;
        pbVar5 = pbVar5 + 1) {
      if ((((2 < (int)pbVar2 - (int)pbVar5) && ((*pbVar5 - 0x30 & 0xff) < 10)) &&
          ((pbVar5[1] - 0x30 & 0xff) < 10)) &&
         ((((pbVar5[2] - 0x30 & 0xff) < 10 &&
           (uVar4 = ((*pbVar5 - 0x30) * 10 + (pbVar5[1] - 0x30)) * 10 + (pbVar5[2] - 0x30),
           pbVar5[3] != 0x2d)) && (uVar4 != 0)))) {
        *(int *)(param_1 + 0x4b8) = (int)(pbVar5 + 3) - (param_1 + 0xac);
        pbVar5 = pbVar5 + 3;
        goto LAB_00068948;
      }
      while (pbVar6 = pbVar5 + 1, *pbVar5 != 10) {
        pbVar5 = pbVar6;
        if (pbVar6 == pbVar2) {
          *(int *)(param_1 + 0x4b0) = iVar7;
          goto LAB_0006884e;
        }
      }
    }
  } while( true );
LAB_00068948:
  if (pbVar2 <= pbVar5) {
    if (*pbVar5 == 10) {
LAB_00068956:
      pbVar5 = pbVar5 + 1;
    }
    if (*pbVar5 == 0xd) {
      pbVar5 = pbVar5 + 1;
    }
    *(int *)(param_1 + 0x4b0) = (int)pbVar5 - (param_1 + 0xac);
    return uVar4 / 100;
  }
  if (*pbVar5 == 10) goto LAB_00068956;
  pbVar5 = pbVar5 + 1;
  goto LAB_00068948;
}
