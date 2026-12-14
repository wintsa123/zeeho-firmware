// 功能：实现 SOBJ_Get_CurGeneralInfo：查询、读取或获取所需数据；调用 GL_SemaphoreTake、__android_log_print、Timeout、GL_SemaphoreGive，使用字符串 "StreamObject"，根据条件分支处理，读写参数对象字段。
// 名称：SOBJ_Get_CurGeneralInfo
// 地址：0x1d798
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
SOBJ_Get_CurGeneralInfo(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    iVar1 = GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),5000,param_3,param_4,param_4);
    if (iVar1 == 2) {
      __android_log_print(5,"StreamObject",
                          "[SOBJ ERR] Get Information Timeout (5 sec). SOBJ is blocked.\n");
    }
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *param_2 = *(undefined4 *)(param_1 + 4);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = *(undefined4 *)(param_1 + 0x674);
    uVar4 = *(undefined4 *)(param_1 + 0x660);
    uVar5 = *(undefined4 *)(param_1 + 0x664);
    param_2[6] = *(undefined4 *)(param_1 + 0x670);
    param_2[7] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x66c);
    param_2[0xc] = *(undefined4 *)(param_1 + 0x668);
    param_2[0xd] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x658);
    uVar3 = *(undefined4 *)(param_1 + 0x65c);
    param_2[4] = uVar4;
    param_2[5] = uVar5;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    uVar4 = *(undefined4 *)(param_1 + 0x67c);
    uVar2 = *(undefined4 *)(param_1 + 0x688);
    uVar3 = *(undefined4 *)(param_1 + 0x68c);
    param_2[8] = *(undefined4 *)(param_1 + 0x678);
    param_2[9] = uVar4;
    param_2[10] = uVar2;
    param_2[0xb] = uVar3;
    *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2380);
    uVar2 = *(undefined4 *)(param_1 + 0x23bc);
    uVar3 = *(undefined4 *)(param_1 + 0x2400);
    uVar4 = *(undefined4 *)(param_1 + 0x23f8);
    uVar5 = *(undefined4 *)(param_1 + 0x23fc);
    param_2[0xf] = *(undefined4 *)(param_1 + 0x2384);
    param_2[0x10] = uVar2;
    param_2[0x14] = uVar3;
    param_2[0x12] = uVar4;
    param_2[0x13] = uVar5;
    if (iVar1 == 0) {
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
      return 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}
