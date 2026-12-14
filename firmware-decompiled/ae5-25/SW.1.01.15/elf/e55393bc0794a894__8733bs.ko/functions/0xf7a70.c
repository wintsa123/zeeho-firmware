// 功能：实现 phydm_set_kfree_to_rf_8198f：设置、写入或发送数据；调用 printk、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_kfree_to_rf_8198f
// 地址：0xf7a70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_kfree_to_rf_8198f(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;

  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] %s:Set kfree to rf 0x33\n",&_LC1,&_LC1,
           "phydm_set_kfree_to_rf_8198f");
  }
  odm_set_rf_reg(param_1,param_2,0x55,0x20,1);
  odm_set_rf_reg(param_1,param_2,0xf5,0x40000,1);
  odm_set_rf_reg(param_1,param_2,0xdf,0x80,0);
  odm_set_rf_reg(param_1,param_2,0xef,0x80,1);
  iVar4 = param_1 + 0x6220 + param_2;
  cVar1 = *(char *)(iVar4 + 3);
  cVar2 = *(char *)(iVar4 + 7);
  cVar3 = *(char *)(iVar4 + 0xb);
  odm_set_rf_reg(param_1,param_2,0x33,0x70000,0);
  odm_set_rf_reg(param_1,param_2,0x33,0x3f,(int)cVar1);
  odm_set_rf_reg(param_1,param_2,0x33,0x70000,1);
  odm_set_rf_reg(param_1,param_2,0x33,0x3f,(int)cVar1);
  odm_set_rf_reg(param_1,param_2,0x33,0x70000,2);
  odm_set_rf_reg(param_1,param_2,0x33,0x3f,(int)cVar2);
  odm_set_rf_reg(param_1,param_2,0x33,0x70000,3);
  odm_set_rf_reg(param_1,param_2,0x33,0x3f,(int)cVar2);
  odm_set_rf_reg(param_1,param_2,0x33,0x70000,4);
  odm_set_rf_reg(param_1,param_2,0x33,0x3f,(int)cVar3);
  odm_set_rf_reg(param_1,param_2,0x33,0x70000,5);
  odm_set_rf_reg(param_1,param_2,0x33,0x3f,(int)cVar3);
  odm_set_rf_reg(param_1,param_2,0xef,0x80,0);
  return;
}
