// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00035a14、strlen、FUN_00035968、FUN_00035d98、fclose，使用字符串 "Content-Type"，并访问全局量 LAB_00035b0c，按多分支选择处理路径。
// 名称：FUN_00035ae4
// 地址：0x35ae4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00035ae4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  size_t sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint __n;
  int iVar5;
  char *__s;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int local_3c;
  int local_38;

  if (param_3 == 0) {
    uVar7 = 0;
switchD_00035b14_caseD_8:
    return uVar7;
  }
  uVar7 = 0;
LAB_00035b0c:
  do {
    puVar4 = *(undefined4 **)(param_1 + 0x4c);
    switch(*(undefined4 *)(param_1 + 0x48)) {
    case 0:
      *(undefined8 *)(param_1 + 0x50) = 0;
      if ((*(uint *)(param_1 + 0xc) & 2) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 4;
      }
      *(undefined4 *)(param_1 + 0x48) = uVar3;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
      goto LAB_00035b0c;
    case 1:
      if (puVar4 != (undefined4 *)0x0) goto LAB_00035c3a;
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 2;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_00035b0c;
    case 2:
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined8 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x48) = 3;
        goto LAB_00035b0c;
      }
      iVar5 = FUN_00035a14(puVar4,"Content-Type",0xc);
      if (iVar5 != 0) {
        uVar3 = puVar4[1];
        *(undefined8 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x48) = 2;
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        goto LAB_00035b0c;
      }
LAB_00035c3a:
      __s = (char *)*puVar4;
      sVar1 = strlen(__s);
      uVar2 = FUN_00035968(param_1 + 0x50,param_2,param_3,__s,sVar1,"\r\n",2);
      if (uVar2 == 0) {
        uVar3 = puVar4[1];
        *(undefined8 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        goto LAB_00035b0c;
      }
LAB_00035b3c:
      uVar7 = uVar7 + uVar2;
      param_2 = param_2 + uVar2;
      param_3 = param_3 - uVar2;
      break;
    case 3:
      uVar2 = FUN_00035968(param_1 + 0x50,param_2,param_3,"\r\n",2,&DAT_00061b48,0);
      if (uVar2 != 0) goto LAB_00035b3c;
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x48) = 4;
      goto LAB_00035b0c;
    case 4:
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x48) = 7;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      goto LAB_00035b0c;
    case 7:
      if (*(int *)(param_1 + 0x58) == 0) {
        uVar2 = *(uint *)(param_1 + 0x168);
        if (uVar2 < 0x10000002) {
          if (uVar2 - 1 < 0xfffffff) goto LAB_00035d12;
          if (uVar2 == 0) goto LAB_00035d26;
        }
        else {
          if (uVar2 == 0xffffffff) goto LAB_00035b92;
LAB_00035d12:
          uVar2 = FUN_00035d98(param_1,param_2,param_3,param_4);
          uVar6 = uVar2;
LAB_00035d20:
          if (uVar6 == 0) {
LAB_00035d26:
            bVar8 = *(int *)(param_1 + 8) != 2;
            *(undefined4 *)(param_1 + 0x48) = 8;
            *(undefined8 *)(param_1 + 0x50) = 0;
            if (bVar8) {
              uVar2 = 0;
            }
            *(undefined4 *)(param_1 + 0x4c) = 0;
            if (!bVar8) {
              uVar2 = 0;
              if (*(FILE **)(param_1 + 0x24) != (FILE *)0x0) {
                fclose(*(FILE **)(param_1 + 0x24));
                uVar2 = 0;
                *(undefined4 *)(param_1 + 0x24) = 0;
              }
            }
            goto LAB_00035b92;
          }
LAB_00035b2e:
          uVar2 = uVar6;
          if (0x10000001 < uVar2) goto LAB_00035cce;
        }
        if (0xfffffff < uVar2) {
LAB_00035b92:
          if (uVar7 == 0) {
            uVar7 = uVar2;
          }
          return uVar7;
        }
        goto LAB_00035b3c;
      }
      __n = *(uint *)(param_1 + 100);
      iVar5 = 0;
      uVar6 = 0;
      local_3c = param_2;
      local_38 = param_3;
LAB_00035b68:
      while (uVar2 = *(uint *)(param_1 + 0x60), uVar2 < __n) {
        uVar2 = (**(code **)(*(int *)(param_1 + 0x58) + 4))(local_3c,local_38,iVar5,param_1);
        if (uVar2 == 0) {
          if (iVar5 == 0) {
            uVar2 = *(uint *)(param_1 + 0x60);
            __n = *(uint *)(param_1 + 100);
            goto LAB_00035c86;
          }
          goto LAB_00035d20;
        }
LAB_00035b88:
        if (0xfffffffd < uVar2) {
          if (uVar6 == 0) goto LAB_00035b92;
          goto LAB_00035b2e;
        }
        uVar6 = uVar6 + uVar2;
        local_3c = local_3c + uVar2;
        local_38 = local_38 - uVar2;
        __n = *(uint *)(param_1 + 100);
      }
      if (iVar5 != 0) {
        uVar2 = (**(code **)(*(int *)(param_1 + 0x58) + 4))(local_3c,local_38,1,param_1);
        if (uVar2 != 0) goto LAB_00035b88;
        goto LAB_00035d20;
      }
LAB_00035c86:
      if (uVar2 != 0) {
        __n = __n - uVar2;
        if (__n != 0) {
          memmove((void *)(param_1 + 0x68),(void *)(uVar2 + param_1 + 0x68),__n);
        }
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(uint *)(param_1 + 100) = __n;
      }
      if (0xff < __n) {
        if (uVar6 != 0) goto LAB_00035b2e;
        uVar2 = 0xffffffff;
        goto LAB_00035b92;
      }
      uVar2 = *(uint *)(param_1 + 0x168);
      if (uVar2 < 0x10000002) {
        if (uVar2 - 1 < 0xfffffff) goto LAB_00035caa;
LAB_00035cc0:
        if (0xfffffff < uVar2) {
          if (uVar6 == 0) {
            uVar6 = uVar2;
          }
          goto LAB_00035b2e;
        }
        if (uVar2 != 0) goto LAB_00035ce4;
        __n = *(uint *)(param_1 + 100);
        iVar5 = 1;
        goto LAB_00035b68;
      }
      if (uVar2 != 0xffffffff) {
LAB_00035caa:
        uVar2 = FUN_00035d98(param_1,param_1 + 0x68 + __n,0x100 - __n,param_4);
        if (uVar2 < 0x10000002) goto LAB_00035cc0;
        if (0xfffffffd < uVar2) goto LAB_00035b28;
LAB_00035ce4:
        iVar5 = 0;
        __n = *(int *)(param_1 + 100) + uVar2;
        *(uint *)(param_1 + 100) = __n;
        goto LAB_00035b68;
      }
LAB_00035b28:
      if (uVar6 != 0) goto LAB_00035b2e;
LAB_00035cce:
      if (0xfffffffd < uVar2) goto LAB_00035b92;
      uVar7 = uVar7 + uVar2;
      param_2 = param_2 + uVar2;
      param_3 = param_3 - uVar2;
      break;
    case 8:
      goto switchD_00035b14_caseD_8;
    }
    if (param_3 == 0) {
      return uVar7;
    }
  } while( true );
}
