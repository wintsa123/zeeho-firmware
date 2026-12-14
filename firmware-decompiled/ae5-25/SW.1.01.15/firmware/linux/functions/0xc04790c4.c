// 功能：无 mmap_sem 版本的 get_user_pages 包装：获取 mmap_sem 读锁后调用 __get_user_pages 固定并填补用户页，完成后释放锁，返回页数或错误码。
// 名称：__get_user_pages_unlocked
// 地址：0xc04790c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __get_user_pages_unlocked
               (undefined4 param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int aiStack_2c [2];

  iVar5 = param_2 + 0x38;
  aiStack_2c[0] = 1;
  down_read(iVar5);
  if (aiStack_2c[0] != 1) {
LAB_c0479176:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0479176);
    (*pcVar1)();
  }
  if (param_5 != 0) {
    param_6 = param_6 | 4;
  }
  uVar3 = 0;
  while( true ) {
    uVar2 = __get_user_pages(param_1,param_2,param_3,param_4,param_6,param_5,0,aiStack_2c);
    if ((aiStack_2c[0] == 0) && (((int)uVar2 < 0 || (param_4 <= uVar2)))) goto LAB_c0479176;
    uVar4 = uVar2;
    if (param_5 == 0) goto LAB_c0479184;
    if (0 < (int)uVar2) {
      param_4 = param_4 - uVar2;
      uVar4 = uVar3 + uVar2;
      uVar3 = uVar4;
      if (param_4 == 0) goto LAB_c0479184;
    }
    if (aiStack_2c[0] != 0) {
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      goto LAB_c047919a;
    }
    aiStack_2c[0] = 1;
    down_read(iVar5);
    param_3 = param_3 + uVar2 * 0x1000;
    param_5 = param_5 + uVar2 * 4;
    uVar4 = __get_user_pages(param_1,param_2,param_3,1,param_6 | 0x800,param_5,0,0);
    if (uVar4 != 1) break;
    param_4 = param_4 - 1;
    uVar3 = uVar3 + 1;
    if (param_4 == 0) goto LAB_c0479180;
    param_5 = param_5 + 4;
    param_3 = param_3 + 0x1000;
  }
  if (1 < (int)uVar4) goto LAB_c0479176;
  if (uVar3 == 0) goto LAB_c0479184;
LAB_c0479180:
  uVar4 = uVar3;
LAB_c0479184:
  uVar2 = uVar4;
  if (aiStack_2c[0] == 0) {
    return uVar4;
  }
LAB_c047919a:
  up_read(iVar5);
  return uVar2;
}
