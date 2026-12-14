// 功能：实现 debugserver_client_receive_response：查询、读取或获取所需数据；调用 strdup、FUN_00020518、malloc、strcpy、realloc，操作全局量 LAB_00020764、LAB_000207a4，根据条件分支处理，包含循环遍历。
// 名称：debugserver_client_receive_response
// 地址：0x2072c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 debugserver_client_receive_response(int param_1,undefined4 *param_2,int *param_3)

{
  char *__src;
  int iVar1;
  char *__dest;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  char *pcVar6;
  char *pcVar5;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint local_40;
  char local_2c [8];

  __src = strdup("$");
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    local_2c[0] = '+';
    local_2c[1] = '\0';
    iVar1 = FUN_00020518(param_1,local_2c);
    if (local_2c[0] != *__src) {
      uVar8 = 0;
      if (iVar1 == 0) goto LAB_00020764;
      iVar1 = FUN_00020518(param_1,__src);
      uVar8 = 0;
      if (iVar1 == 0) goto LAB_00020764;
    }
LAB_000207a4:
    bVar11 = false;
    __dest = malloc(0x400);
    iVar1 = 3;
    uVar9 = 0x400;
    strcpy(__dest,__src);
    local_40 = 1;
    while( true ) {
      uVar10 = local_40 + 1;
      local_2c[0] = '#';
      local_2c[1] = '\0';
      iVar2 = FUN_00020518(param_1,local_2c);
      bVar11 = bVar11 || iVar2 != 0;
      if (bVar11) {
        iVar1 = iVar1 + -1;
      }
      if (uVar9 <= uVar10) {
        __dest = realloc(__dest,uVar9 + 0x400);
        if (__dest == (char *)0x0) {
          return 0xffffff00;
        }
        __dest[uVar9] = '\0';
        uVar9 = uVar9 + 0x400;
      }
      strcat(__dest,local_2c);
      if (iVar1 == 0) break;
      local_40 = uVar10;
    }
    if (*(int *)(param_1 + 4) == 0) {
      if (uVar10 == 4) {
        uVar9 = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        pcVar6 = __dest + 1;
        do {
          pcVar5 = pcVar6 + 1;
          uVar10 = uVar10 + (int)*pcVar6;
          pcVar6 = pcVar5;
        } while (pcVar5 + ~(uint)__dest < (char *)(local_40 - 3));
        uVar9 = (uVar10 & 0xff) >> 4;
      }
      uVar7 = (uint)__dest[local_40 - 1];
      uVar4 = (uint)(byte)__dest[local_40 - 1];
      if (uVar4 - 0x30 < 10) {
        uVar7 = uVar7 - 0x30;
      }
      else if (uVar4 - 0x61 < 6) {
        uVar7 = uVar7 - 0x57;
      }
      else if (uVar4 - 0x41 < 6) {
        uVar7 = uVar7 - 0x37;
      }
      if (uVar7 == uVar9) {
        uVar4 = (uint)__dest[local_40];
        uVar9 = (uint)(byte)__dest[local_40];
        if (uVar9 - 0x30 < 10) {
          uVar4 = uVar4 - 0x30;
        }
        else if (uVar9 - 0x61 < 6) {
          uVar4 = uVar4 - 0x57;
        }
        else if (uVar9 - 0x41 < 6) {
          uVar4 = uVar4 - 0x37;
        }
        if (uVar4 == (uVar10 & 0xf)) {
          if (param_2 != (undefined4 *)0x0) {
            pvVar3 = malloc(local_40 - 2);
            *param_2 = pvVar3;
            memcpy(pvVar3,__dest + 1,local_40 - 3);
            *(undefined1 *)((int)pvVar3 + (local_40 - 3)) = 0;
            if (param_3 != (int *)0x0) goto LAB_000208f6;
          }
LAB_000208b8:
          uVar8 = 0;
          debugserver_client_send(param_1,&DAT_00025c68,1,0);
          goto LAB_000208c8;
        }
      }
      uVar8 = 0xfffffffc;
      debugserver_client_send(param_1,&DAT_00025c6c,1,0);
    }
    else {
      uVar8 = 0;
      if (param_2 != (undefined4 *)0x0) {
        pvVar3 = malloc(local_40 - 2);
        *param_2 = pvVar3;
        memcpy(pvVar3,__dest + 1,local_40 - 3);
        *(undefined1 *)((int)pvVar3 + (local_40 - 3)) = 0;
        if (param_3 != (int *)0x0) {
LAB_000208f6:
          *param_3 = local_40 - 3;
          if (*(int *)(param_1 + 4) == 0) goto LAB_000208b8;
        }
        uVar8 = 0;
        free(__dest);
        goto LAB_00020760;
      }
    }
LAB_000208c8:
    free(__dest);
  }
  else {
    iVar1 = FUN_00020518(param_1,__src);
    uVar8 = 0;
    if (iVar1 != 0) goto LAB_000207a4;
  }
LAB_00020760:
  if (__src == (char *)0x0) {
    return uVar8;
  }
LAB_00020764:
  free(__src);
  return uVar8;
}
