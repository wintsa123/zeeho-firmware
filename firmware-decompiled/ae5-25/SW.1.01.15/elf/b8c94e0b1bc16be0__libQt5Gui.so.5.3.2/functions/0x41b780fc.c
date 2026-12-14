// 功能：实现 name：处理相关业务逻辑；调用 QPageSize::name、QCoreApplication::translate、Executive、Folio、FUN_41b78084，使用字符串 "QPageSize"，按多分支选择处理路径，返回处理结果。
// 名称：name
// 地址：0x41b780fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::name(QPageSize::PageSizeId) */

QPageSize * __thiscall QPageSize::name(QPageSize *this,uint param_2)

{
  if (param_2 < 0x77) {
    switch(param_2) {
    case 1:
      QCoreApplication::translate((char *)this,"QPageSize","B5",0);
      break;
    case 2:
      QCoreApplication::translate((char *)this,"QPageSize","Letter / ANSI A",0);
      break;
    case 3:
      QCoreApplication::translate((char *)this,"QPageSize","Legal",0);
      break;
    case 4:
      QCoreApplication::translate((char *)this,"QPageSize","Executive (7.5 x 10 in)",0);
      break;
    case 5:
      QCoreApplication::translate((char *)this,"QPageSize","A0",0);
      break;
    case 6:
      QCoreApplication::translate((char *)this,"QPageSize","A1",0);
      break;
    case 7:
      QCoreApplication::translate((char *)this,"QPageSize","A2",0);
      break;
    case 8:
      QCoreApplication::translate((char *)this,"QPageSize","A3",0);
      break;
    case 9:
      QCoreApplication::translate((char *)this,"QPageSize","A5",0);
      break;
    case 10:
      QCoreApplication::translate((char *)this,"QPageSize","A6",0);
      break;
    case 0xb:
      QCoreApplication::translate((char *)this,"QPageSize","A7",0);
      break;
    case 0xc:
      QCoreApplication::translate((char *)this,"QPageSize","A8",0);
      break;
    case 0xd:
      QCoreApplication::translate((char *)this,"QPageSize","A9",0);
      break;
    case 0xe:
      QCoreApplication::translate((char *)this,"QPageSize","B0",0);
      break;
    case 0xf:
      QCoreApplication::translate((char *)this,"QPageSize","B1",0);
      break;
    case 0x10:
      QCoreApplication::translate((char *)this,"QPageSize","B10",0);
      break;
    case 0x11:
      QCoreApplication::translate((char *)this,"QPageSize","B2",0);
      break;
    case 0x12:
      QCoreApplication::translate((char *)this,"QPageSize","B3",0);
      break;
    case 0x13:
      QCoreApplication::translate((char *)this,"QPageSize","B4",0);
      break;
    case 0x14:
      QCoreApplication::translate((char *)this,"QPageSize","B6",0);
      break;
    case 0x15:
      QCoreApplication::translate((char *)this,"QPageSize","B7",0);
      break;
    case 0x16:
      QCoreApplication::translate((char *)this,"QPageSize","B8",0);
      break;
    case 0x17:
      QCoreApplication::translate((char *)this,"QPageSize","B9",0);
      break;
    case 0x18:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C5",0);
      break;
    case 0x19:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope US 10",0);
      break;
    case 0x1a:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope DL",0);
      break;
    case 0x1b:
      QCoreApplication::translate((char *)this,"QPageSize","Folio (8.27 x 13 in)",0);
      break;
    case 0x1c:
      QCoreApplication::translate((char *)this,"QPageSize","Ledger / ANSI B",0);
      break;
    case 0x1d:
      QCoreApplication::translate((char *)this,"QPageSize","Tabloid / ANSI B",0);
      break;
    case 0x1e:
      QCoreApplication::translate((char *)this,"QPageSize","Custom",0);
      break;
    case 0x1f:
      QCoreApplication::translate((char *)this,"QPageSize","A10",0);
      break;
    case 0x20:
      QCoreApplication::translate((char *)this,"QPageSize","A3 Extra",0);
      break;
    case 0x21:
      QCoreApplication::translate((char *)this,"QPageSize","A4 Extra",0);
      break;
    case 0x22:
      QCoreApplication::translate((char *)this,"QPageSize","A4 Plus",0);
      break;
    case 0x23:
      QCoreApplication::translate((char *)this,"QPageSize","A4 Small",0);
      break;
    case 0x24:
      QCoreApplication::translate((char *)this,"QPageSize","A5 Extra",0);
      break;
    case 0x25:
      QCoreApplication::translate((char *)this,"QPageSize","B5 Extra",0);
      break;
    case 0x26:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B0",0);
      break;
    case 0x27:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B1",0);
      break;
    case 0x28:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B2",0);
      break;
    case 0x29:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B3",0);
      break;
    case 0x2a:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B4",0);
      break;
    case 0x2b:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B5",0);
      break;
    case 0x2c:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B6",0);
      break;
    case 0x2d:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B7",0);
      break;
    case 0x2e:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B8",0);
      break;
    case 0x2f:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B9",0);
      break;
    case 0x30:
      QCoreApplication::translate((char *)this,"QPageSize","JIS B10",0);
      break;
    case 0x31:
      QCoreApplication::translate((char *)this,"QPageSize","ANSI C",0);
      break;
    case 0x32:
      QCoreApplication::translate((char *)this,"QPageSize","ANSI D",0);
      break;
    case 0x33:
      QCoreApplication::translate((char *)this,"QPageSize","ANSI E",0);
      break;
    case 0x34:
      QCoreApplication::translate((char *)this,"QPageSize","Legal Extra",0);
      break;
    case 0x35:
      QCoreApplication::translate((char *)this,"QPageSize","Letter Extra",0);
      break;
    case 0x36:
      QCoreApplication::translate((char *)this,"QPageSize","Letter Plus",0);
      break;
    case 0x37:
      QCoreApplication::translate((char *)this,"QPageSize","Letter Small",0);
      break;
    case 0x38:
      QCoreApplication::translate((char *)this,"QPageSize","Tabloid Extra",0);
      break;
    case 0x39:
      QCoreApplication::translate((char *)this,"QPageSize","Architect A",0);
      break;
    case 0x3a:
      QCoreApplication::translate((char *)this,"QPageSize","Architect B",0);
      break;
    case 0x3b:
      QCoreApplication::translate((char *)this,"QPageSize","Architect C",0);
      break;
    case 0x3c:
      QCoreApplication::translate((char *)this,"QPageSize","Architect D",0);
      break;
    case 0x3d:
      QCoreApplication::translate((char *)this,"QPageSize","Architect E",0);
      break;
    case 0x3e:
      FUN_41b78084(this,7,9,&__DT_PLTGOT,this,param_2);
      break;
    case 0x3f:
      FUN_41b78084(this,8,10,&__DT_PLTGOT,this,param_2);
      break;
    case 0x40:
      FUN_41b78084(this,9,0xb,&__DT_PLTGOT,this,param_2);
      break;
    case 0x41:
      FUN_41b78084(this,9,0xc,&__DT_PLTGOT,this,param_2);
      break;
    case 0x42:
      FUN_41b78084(this,10,0xb,&__DT_PLTGOT,this,param_2);
      break;
    case 0x43:
      FUN_41b78084(this,10,0xd,&__DT_PLTGOT,this,param_2);
      break;
    case 0x44:
      FUN_41b78084(this,10,0xe,&__DT_PLTGOT,this,param_2);
      break;
    case 0x45:
      FUN_41b78084(this,0xc,0xb,&__DT_PLTGOT,this,param_2);
      break;
    case 0x46:
      FUN_41b78084(this,0xf,0xb,&__DT_PLTGOT,this,param_2);
      break;
    case 0x47:
      QCoreApplication::translate((char *)this,"QPageSize","Executive (7.25 x 10.5 in)",0);
      break;
    case 0x48:
      QCoreApplication::translate((char *)this,"QPageSize","Note",0);
      break;
    case 0x49:
      QCoreApplication::translate((char *)this,"QPageSize","Quarto",0);
      break;
    case 0x4a:
      QCoreApplication::translate((char *)this,"QPageSize","Statement",0);
      break;
    case 0x4b:
      QCoreApplication::translate((char *)this,"QPageSize","Super A",0);
      break;
    case 0x4c:
      QCoreApplication::translate((char *)this,"QPageSize","Super B",0);
      break;
    case 0x4d:
      QCoreApplication::translate((char *)this,"QPageSize","Postcard",0);
      break;
    case 0x4e:
      QCoreApplication::translate((char *)this,"QPageSize","Double Postcard",0);
      break;
    case 0x4f:
      QCoreApplication::translate((char *)this,"QPageSize","PRC 16K",0);
      break;
    case 0x50:
      QCoreApplication::translate((char *)this,"QPageSize","PRC 32K",0);
      break;
    case 0x51:
      QCoreApplication::translate((char *)this,"QPageSize","PRC 32K Big",0);
      break;
    case 0x52:
      QCoreApplication::translate((char *)this,"QPageSize","Fan-fold US (14.875 x 11 in)",0);
      break;
    case 0x53:
      QCoreApplication::translate((char *)this,"QPageSize","Fan-fold German (8.5 x 12 in)",0);
      break;
    case 0x54:
      QCoreApplication::translate((char *)this,"QPageSize","Fan-fold German Legal (8.5 x 13 in)",0);
      break;
    case 0x55:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope B4",0);
      break;
    case 0x56:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope B5",0);
      break;
    case 0x57:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope B6",0);
      break;
    case 0x58:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C0",0);
      break;
    case 0x59:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C1",0);
      break;
    case 0x5a:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C2",0);
      break;
    case 0x5b:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C3",0);
      break;
    case 0x5c:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C4",0);
      break;
    case 0x5d:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C6",0);
      break;
    case 0x5e:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C65",0);
      break;
    case 0x5f:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope C7",0);
      break;
    case 0x60:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope US 9",0);
      break;
    case 0x61:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope US 11",0);
      break;
    case 0x62:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope US 12",0);
      break;
    case 99:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope US 14",0);
      break;
    case 100:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Monarch",0);
      break;
    case 0x65:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Personal",0);
      break;
    case 0x66:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Chou 3",0);
      break;
    case 0x67:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Chou 4",0);
      break;
    case 0x68:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Invite",0);
      break;
    case 0x69:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Italian",0);
      break;
    case 0x6a:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Kaku 2",0);
      break;
    case 0x6b:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope Kaku 3",0);
      break;
    case 0x6c:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 1",0);
      break;
    case 0x6d:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 2",0);
      break;
    case 0x6e:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 3",0);
      break;
    case 0x6f:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 4",0);
      break;
    case 0x70:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 5",0);
      break;
    case 0x71:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 6",0);
      break;
    case 0x72:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 7",0);
      break;
    case 0x73:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 8",0);
      break;
    case 0x74:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 9",0);
      break;
    case 0x75:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope PRC 10",0);
      break;
    case 0x76:
      QCoreApplication::translate((char *)this,"QPageSize","Envelope You 4",0);
      break;
    default:
      QCoreApplication::translate((char *)this,"QPageSize","A4",0);
    }
  }
  else {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  return this;
}
